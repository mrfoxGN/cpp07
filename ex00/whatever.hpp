#ifndef WATHEVER_HPP
# define WATHEVER_HPP

template<typename T>
void swap(T &a, T &b) {
	T tmp;

	tmp = b;
	b = a;
	a = tmp;
}

template <typename T>
T min(const T &a, const T &b) {
	if (a < b)
		return (a);
	return (b);
}

template <typename T>
T max(const T &a, const T &b) {
	if (a > b)
		return (a);
	return (b);
}

#endif