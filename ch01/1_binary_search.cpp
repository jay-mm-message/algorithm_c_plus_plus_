import std;
using std::cin;
using std::cout;
using std::endl;
using std::print;
using std::println;
using std::string;
using std::vector;

typedef vector<int>::iterator iter;
class BinarySearch {
private:
  vector<int> _numbers;
  // prepare constructor, destructor, sort, binary_search
public:
  // constructor
  BinarySearch(vector<int> numbers) : _numbers(numbers) {
    cout << "constructor cancelled" << endl;
  }
  // destructor
  ~BinarySearch() { cout << "destructor called" << endl; };
  // sort
  bool sort();
  // display sort
  void display_vec();
  // display subvec()
  void display_subvec(iter begin, iter end, string tags);
  // binary search
  bool binary_search(int target, int &position);
};

int main() {
  std::vector<int> numbers = {73, 18, 92, 41, 6,  85, 33, 57, 24, 69,
                              11, 48, 96, 30, 77, 2,  54, 63, 39, 81};

  BinarySearch bs = BinarySearch(numbers);
  bs.display_vec();
  bs.sort();
  bs.display_vec();
  // cout << "Pls entry target: ";
  int target = 0, position = 0;
  // cin >> target;
  target = 1;
  bs.binary_search(target, position);
  target = 39;
  bs.binary_search(target, position);
  target = 96;
  bs.binary_search(target, position);
  target = 100;
  bs.binary_search(target, position);

#if 0
	BinarySearch *bs = new BinarySearch(numbers);
	println("\norigin vec:\n");
	bs->display_vec();
	bs->sort();
	println("\nsort finish vec:\n");
	bs->display_vec();
	int value = 33;
	println("\nrun binary search: {}", value);
	bs->binary_search(value);

	value = 2;
	println("\nrun binary search: {}", value);
	bs->binary_search(value);

	value = 96;
	println("\nrun binary search: {}", value);
	bs->binary_search(value);
#endif
  cout << '\n';

  return 0;
}

bool BinarySearch::sort() {
  if (_numbers.empty())
    return false;

  for (iter it = _numbers.begin(); it != _numbers.end(); ++it) {
    for (iter iit = it + 1; iit != _numbers.end(); ++iit) {
      if (*it > *iit) {
        int tmp = *it;
        *it = *iit;
        *iit = tmp;
      }
    }
  }
  return true;
} // BinarySearch::sort()

void BinarySearch::display_vec() {
  for (iter it = _numbers.begin(); it != _numbers.end(); ++it) {
    cout << *it << ' ';
  }
  cout << endl;
} // BinarySearch::display_vec()

void BinarySearch::display_subvec(iter begin, iter end, string tags) {
  println("to {}", tags);
  for (iter it = begin; it != end; ++it) {
    print(" {} ", *it);
  }
  println();
} // BinarySearch::display_subvec(iter begin, iter end, string tags) {s

bool BinarySearch::binary_search(int target, int &position) {
  iter st = _numbers.begin();
  iter ed = _numbers.end();

  while (st != ed) {
    int mid = (ed - st) / 2;
    if (target > *(st + mid)) {
      st += mid + 1;
    } else if (target < *(st + mid)) {
      ed = st + mid;
    } else {
      println("I get target: {}", target);
      return true;
    }
  }
  println("Sorry not exist target: {}", target);
  return false;
}
