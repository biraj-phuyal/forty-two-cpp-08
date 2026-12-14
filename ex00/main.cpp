#include "easyfind.hpp"
#include <iostream>
#include <vector>

int main()
{
	std::vector<int> numbers;
	numbers.push_back(10);
	numbers.push_back(20);
	numbers.push_back(30);

	std::vector<int>::iterator it = easyfind(numbers, 20);
	if (it != numbers.end())
		std::cout << "Found: " << *it << std::endl;

	it = easyfind(numbers, 99);
	if (it == numbers.end())
		std::cout << "99 not found" << std::endl;

	return 0;
}
