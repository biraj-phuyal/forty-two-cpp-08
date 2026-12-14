#include "Span.hpp"
#include <exception>
#include <iostream>

int main()
{
	try
	{
		Span sp(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;

		int values[] = {6, 3, 17, 9, 11};
		Span range(5);
		range.addNumbers(values, values + 5);
		std::cout << range.shortestSpan() << std::endl;
		std::cout << range.longestSpan() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << e.what() << std::endl;
		return 1;
	}
	return 0;
}
