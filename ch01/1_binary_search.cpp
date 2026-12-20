import std;

int main()
{
    std::cout << "Hello C++23 Modules!\n";

    std::vector<int> numbers{1, 2, 3, 4, 5};

    for (const auto& n : numbers)
    {
        std::cout << n << ' ';
    }

    std::cout << '\n';
}