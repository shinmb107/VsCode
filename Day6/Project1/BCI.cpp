#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

class BCI {
private:
	int* arr;
	int arrlen;
public:
	BCI(int len) : arrlen(len) {
		arr = new int[arrlen];
	}
	int& operator[](int idx) {
		if (idx < 0 || idx >= arrlen) {
			cout << "Index out of bounds." << endl;
			exit(1);
		}

		return arr[idx];
	}
	~BCI() {
		delete[] arr;
	}
};

int main() {
	BCI arr(5);
	
	for (int i = 0; i < 5; i++) {
		arr[i] = (i + 1) * 11;
	}
	for (int i = 0; i < 6; i++) {
		cout << arr[i] << endl;
	}

	return 0;
}