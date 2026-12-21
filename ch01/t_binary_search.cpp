import std;
using std::endl;
using std::cout;
using std::vector;
using std::println;
using std::print;

bool display_vec(vector<int> &vec) {
	if (0 == vec.size())
		return false;
	for(auto it = vec.begin() ; it != vec.end() ; ++it) {
		print("{} ", *it);
	}
	println();
	return true;
}


bool sort(vector<int> &vec) {
	if (vec.size() == 0)
		return false;

	for(auto it = vec.begin() ; it != vec.end() - 1 ; ++it) {
		for(auto iit = it + 1 ; iit != vec.end() ; ++iit) {
			if (*it > *iit) {
				int tmp = *it;
				*it = *iit;
				*iit = tmp;
			}
		}
	}

	return true;
}

void split_vec(vector<int>::iterator begin, vector<int>::iterator end) {
	for(vector<int>::iterator it = begin ; it != end ; ++it) {
		print(" {} ", *it);
	}
}


bool position_vec(int target, vector<int> vec) {
	if (0 == vec.size())
		return false;

	int begin = 0;
	int end = vec.size() - 1;

	if (target == vec.at(begin)) {
		println("{} position is: {}.", target, begin);
		return true;
	}
	if (target == vec.at(end)) {
		println("{} position is: {}.", target, end);
		return true;
	}

	int mid = vec.size() / 2;
	println("target: ({}), mid: ({})", target, vec.at(mid));
	if (target > vec.at(mid)) {
		split_vec(vec.begin() + mid, vec.end());
		// for(auto it = vec.begin() + mid; it != vec.end() ; ++it) {
		// 	print(" {} ", *it);
		// }
	} else if (target < vec.at(mid)) {
		split_vec(vec.begin(), vec.end() + mid);
		// for(auto it = vec.begin() ; it != vec.end() - mid ; ++it) {
		// 	print(" {} ", *it);
		// }
	} else {
		print("target: {} == mid: {}", target, vec.at(mid));
	}
	println();

	// for(auto it = vec.begin() ; it != vec.end() ; ++it) {
	// 	if (target > *it) {
	// 		print(" -{} ", *it);
	// 	} else {
	// 		print(" {} ", *it);
	// 	}
	// }
	// println();

	return true;
}


int main() {
	vector<int> numbers = {
		73, 18, 92, 41, 6, 85, 33, 57, 24, 69,
		11, 48, 96, 30, 77, 2, 54, 63, 39, 81
	};

	display_vec(numbers);
	if(sort(numbers)) {display_vec(numbers); }

	int begin = 0;
	int end = numbers.size() - 1;

	position_vec(numbers.at(begin), numbers);
	position_vec(numbers.at(end), numbers);

	int value = 33;
	position_vec(33, numbers);


	cout << endl;
}