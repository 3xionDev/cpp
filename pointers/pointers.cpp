#include <iostream>
using namespace std;

void addStuff(int* y) {
	*y += 3;
}

//int main() {
//	int x = 5;
//	int* ptr = &x;
//	cout << x << endl;
//	cout << ptr << endl;
//	cout << *ptr << endl;
//	*ptr = 7;
//	cout << *ptr << endl;
//	cout << x << endl;
//
//	addStuff(&x);
//	cout << "x: " << x << endl;
//}

//int main() {
//	char x = 'x';
//	char* ptr = &x;
//
//	cout << x << endl;
//	cout << (void*)ptr << endl;
//
//	*ptr = 'g';
//	cout << x << endl;
//}
