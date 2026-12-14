#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>

class Span
{
	private:
		unsigned int		_capacity;
		std::vector<int>	_numbers;

	public:
		Span();
		explicit Span(unsigned int n);
		Span(const Span &other);
		Span &operator=(const Span &other);
		~Span();

		void addNumber(int number);
		unsigned int shortestSpan() const;
		unsigned int longestSpan() const;

		template <typename InputIterator>
		void addNumbers(InputIterator first, InputIterator last);
};


#endif
