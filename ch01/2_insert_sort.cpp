import std;
using std::print;
using std::println;
using std::vector;

typedef vector<int> vec_n;
class InsertSort {
public:
  bool display();

private:
  bool hasNums();

public:
  InsertSort(vec_n vec);
  ~InsertSort();

private:
  vec_n _nums;
};

int main() {
  //   vec_n num{2, 1, 4};
  //   InsertSort inst_sort(num);
  //   inst_sort.display();

  println();
  return 0;
}
// pull key
// compare key
// if > key
// change

bool InsertSort::display() {
  if (!hasNums()) {
    return false;
  }

  for (int n : _nums) {
    print(" {} ", n);
  }
  println();

  return true;
}

bool InsertSort::hasNums() {
  if (0 >= _nums.size()) {
    return false;
  }
  return true;
}

InsertSort::InsertSort(vec_n vec) : _nums(vec) {
  println("constructor called.");
}
InsertSort::~InsertSort() { println("destructor called."); }
