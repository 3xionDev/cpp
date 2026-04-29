#include "mathUtils.h"
#include <iostream>
#include <vector>

int main() {
	std::cout << "Sum of 5 and 3: " << add(5, 3) << std::endl;
	std::cout << "Difference of 5 and 3: " << sub(5, 3) << std::endl;
	std::cout << "Factor of 5 and 3: " << mul(5, 3) << std::endl;
	std::cout << "Quotient of 10 and 5: " << divide(10, 5) << std::endl;
	std::cout << "Enter an int to get the Collatz sequence of: " << std::endl;
	int uin;
	std::cin >> uin;
	std::cout << "Collatz Sequence of " << uin << ": ";
	std::vector<int> seq = collatz(uin);
	for (size_t i = 0; i < seq.size(); ++i) {
		std::cout << seq[i] << (i == seq.size() - 1 ? "" : ", ");
	}
}

