#include "mathUtils.h"
#include <vector>

int add(int a, int b) {
	return a + b;
}

int sub(int a, int b) {
	return a - b;
}

int mul(int a, int b) {
	return a * b;
}

int divide(int a, int b) {
	int res = a / b;
	if (((a ^ b) < 0) && (a % b != 0)) {
		res--;
	}
	return res;
}

std::vector<int> collatz(int a) {
	std::vector<int> sequence = {};
	int n = a;
	while (n != 1) {
		if (n % 2 == 0) {
			n /= 2;
			sequence.push_back(n);
		} else {
			n *= 3;
			n++;
			sequence.push_back(n);
		}
	}
	return sequence;
}

