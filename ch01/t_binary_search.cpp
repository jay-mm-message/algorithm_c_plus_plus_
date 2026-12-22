import std;
using std::print;
using std::println;
using std::vector;

typedef vector<int>::iterator iter;
typedef vector<int> vec_int;

class BinarySearch {
public:
  BinarySearch(vector<int> vec);
  ~BinarySearch();

public:
  bool sort();
  bool display();
  bool display_sub_nums(iter st, iter end);
  bool go_algorithm(int target);

private:
  vector<int> _nums;

private:
  bool hasNums();
};

int main() {
  //   vector<int> numbers = {73, 18, 92, 41, 6,  85, 33, 57, 24, 69,
  //                          11, 48, 96, 30, 77, 2,  54, 63, 39, 81};
  vector<int> numbers{2, 4, 5};

  BinarySearch bs(numbers);
  bs.display();
  bs.sort();
  bs.display();

  vec_int test_cast{0, 1, 8, 2, 4, 5};
  for (int t : test_cast) {
    bs.go_algorithm(t);
  }

  return 0;
}

bool BinarySearch::display_sub_nums(iter st, iter end) {
  if (!hasNums()) {
    return false;
  }

  while (st != end) {
    print(" {} ", *st);
    st += 1;
  }
  println();
  return true;
}
bool BinarySearch::go_algorithm(int target) {
  if (!hasNums()) {
    return false;
  }

  iter st = _nums.begin();
  iter end = _nums.end();
  int mid = (end - st) / 2;

  println("target: {} ", target);
  while (st < end) {
    int mid_val = *(st + mid);
    // right
    // if (target > *(st + mid)) {
    if (target > mid_val) {
      st = st + mid + 1;
      print("to right: ");
      display_sub_nums(st, end);
    }
    // left
    // else if (target < *(st + mid)) {
    else if (target < mid_val) {
      end = st + mid;
      print("to left: ");
      display_sub_nums(st, end);
    }
    // mid
    else {
      println("I get target: {}", target);
      return true;
    }
    mid = (end - st) / 2;
  }
  println("Sorry not get target: {}", target);
  return false;
}
bool BinarySearch::hasNums() {
  if (0 >= _nums.size()) {
    return false;
  }

  return true;
}
bool BinarySearch::display() {
  if (!hasNums()) {
    return false;
  }

  for (int t : _nums) {
    print(" {} ", t);
  }

  println();
  return true;
}
bool BinarySearch::sort() {
  if (!hasNums()) {
    return false;
  }

  for (iter it = _nums.begin(); it != _nums.end() - 1; ++it) {
    for (iter iit = it + 1; iit != _nums.end(); ++iit) {
      if (*it > *iit) {
        int tmp = *it;
        *it = *iit;
        *iit = tmp;
      }
    }
  }
  return true;
}

BinarySearch::BinarySearch(vector<int> vec) : _nums(vec) {
  println("constructor called <Binary Search>");
}

~BinarySearch() { println("destructor called <Binary Search>"); }
