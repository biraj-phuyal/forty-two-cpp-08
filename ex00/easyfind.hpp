#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <algorithm>

template <typename T>
typename T::iterator easyfind(T &container, int value)
{
	typename T::iterator res = std::find(container.begin(), container.end(), value);
	if (res != container.end())
		return res;
	else {
		throw(std::invalid_argument("index was not found"));
	}
}

#endif
