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
	if (this->_numbers.size() >= number)
	    throw std::logic_error("number capacity has been reached");
    else
        this->_numbers.push_back(number);
}

unsigned int Span::shortestSpan() const {
	throw std::logic_error("span is too short");
}

unsigned int Span::longestSpan() const {
	throw std::logic_error("span is too long");
}
