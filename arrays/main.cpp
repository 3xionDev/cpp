#include <iostream>
using namespace std;

void p1();

int main() {
	p1();
}

void p1() {
	int numbers[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	int size = sizeof(numbers) / sizeof(int);
	for (int i = 0; i < size; i++) {
		cout << numbers[i] << endl;
	}

	for (int i = size; i > 0; i--) {
		cout << numbers[i] << endl;
	}

	int evens = 0;
	for (int i : numbers) {
		if (i % 2 == 0) {
			evens++;
		}
	}

	cout << "evens: " << evens << endl;
}
