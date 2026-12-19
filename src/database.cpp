#include <database.hpp>
#include <iostream>

void test() {
	std::cout << "Hello From Database Manager!" << '\n';
	std::cout << "Please enter a value to send: ";
	int i;
	std::cin >> i;
	std::cout << "You send test with value: " << i << '\n';
}