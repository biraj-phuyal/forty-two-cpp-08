#include "Span.hpp"
#include <algorithm>
#include <stdexcept>

Span::Span() : _capacity(0), _numbers() {}

Span::Span(unsigned int n) : _capacity(n), _numbers() {}

Span::Span(const Span &other)
	: _capacity(other._capacity), _numbers(other._numbers) {
}

Span &Span::operator=(const Span &other) {
	if (this != &other)
    {
		_numbers = other._numbers;
		_capacity = other._capacity;
	}
	return *this;
}

Span::~Span() {}

void Span::addNumber(int number) {
	if (this->_numbers.size() >= this->_capacity)
	    throw std::logic_error("number capacity has been reached");
    else
        this->_numbers.push_back(number);
}

unsigned int Span::shortestSpan() const {
	if (_numbers.size() < 2)
		throw std::logic_error("at least two numbers are necessary");

	std::vector<int> sorted(_numbers);
	std::sort(sorted.begin(), sorted.end());
	unsigned int shortest = static_cast<unsigned int>(sorted[1]) - static_cast<unsigned int>(sorted[0]);
	for (std::vector<int>::size_type i = 2; i < sorted.size(); ++i)
	{
		unsigned int gap = static_cast<unsigned int>(sorted[i])
			- static_cast<unsigned int>(sorted[i - 1]);
		shortest = std::min(shortest, gap);
	}
	return shortest;
}

unsigned int Span::longestSpan() const {
	if (_numbers.size() < 2)
		throw std::logic_error("at least two numbers are necessary");

	int smallest = *std::min_element(_numbers.begin(), _numbers.end());
	int largest = *std::max_element(_numbers.begin(), _numbers.end());
	return static_cast<unsigned int>(largest) - static_cast<unsigned int>(smallest);
}
