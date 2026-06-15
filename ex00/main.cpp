#include <iostream>
#include "whatever.hpp"

int main()
{
    int a = 2;
    int b = 3;

    std::cout << "--- int test ---" << std::endl;
    std::cout << "Before swap: a = " << a << ", b = " << b << std::endl;

    swap(a, b);

    std::cout << "After swap:  a = " << a << ", b = " << b << std::endl;
    std::cout << "min(a, b) = " << min(a, b) << std::endl;
    std::cout << "max(a, b) = " << max(a, b) << std::endl;

    std::cout << std::endl;

    std::string s1 = "hello";
    std::string s2 = "world";

    std::cout << "--- string test ---" << std::endl;
    std::cout << "Before swap: s1 = " << s1 << ", s2 = " << s2 << std::endl;

    swap(s1, s2);

    std::cout << "After swap:  s1 = " << s1 << ", s2 = " << s2 << std::endl;
    std::cout << "min(s1, s2) = " << ::min(s1, s2) << std::endl;
    std::cout << "max(s1, s2) = " << ::max(s1, s2) << std::endl;

    return 0;
}