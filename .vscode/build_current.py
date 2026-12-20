import sys, os, re, subprocess, shutil

if len(sys.argv) < 2:
    sys.exit(1)

rel_file = sys.argv[1]
ninja_path = os.path.join("build", "build.ninja")

if not os.path.exists(ninja_path):
    print("找不到 build/build.ninja，請先執行 cmake -B build")
    sys.exit(1)

with open(ninja_path, "r", encoding="utf-8") as f:
    content = f.read()

ninja_rel = rel_file.replace(" ", "$ ")
pattern = re.compile(r"^build CMakeFiles/([^/]+)\.dir/[^\n]*" + re.escape(ninja_rel) + r"(?:\s|$)", re.MULTILINE)
m = pattern.search(content)

if not m:
    print(f"找不到 {rel_file} 對應的 CMake 目標（可能為平台限定範例）")
    sys.exit(1)

target = m.group(1)
print(f"\n==> 自動偵測目標：{target}，開始編譯...")
res = subprocess.run(["cmake", "--build", "build", "--target", target])
if res.returncode != 0:
    sys.exit(res.returncode)

shutil.copy2(os.path.join("build", target), os.path.join("build", "current_active_app"))
print(f"==> 編譯完成，正在啟動 {target}...\n")
