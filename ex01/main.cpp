#include <iostream>
#include "iter.hpp"

template <typename T>
void printElement(const T &x)
{
    std::cout << x << std::endl;
}

template <typename T>
void increment(T &x)
{
    x++;
}

int main()
{
    int numbers[] = {1, 2, 3, 4, 5};

    std::cout << "--- int array before increment ---" << std::endl;
    iter(numbers, 5, print_array<int>);

    iter(numbers, 5, increment<int>);

    std::cout << "--- int array after increment ---" << std::endl;
    iter(numbers, 5, printElement<int>);

    std::cout << std::endl;

    std::string words[] = {"hello", "cpp", "templates"};

    std::cout << "--- string array ---" << std::endl;
    iter(words, 3, printElement<std::string>);

    return 0;
}