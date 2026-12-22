#include <iostream>
#include "iter.hpp"
#include <string>

void increment(int &n)
{
    n += 1;
}

void addExclamation(std::string &s)
{
    s += "!";
}

template <typename T>
void print(const T &x)
{
    std::cout << x << std::endl;
}

void printConst(const int &n)
{
    std::cout << n << std::endl;
}

int main(void)
{
    int nums[3] = {1, 2, 3};
    std::string words[2] = {"hola", "mundo"};
    const int fixed[3] = {10, 20, 30};

    std::cout << "increment:" << std::endl;
    iter(nums, sizeof(nums) / sizeof(nums[0]), increment);
    iter(nums, sizeof(nums) / sizeof(nums[0]), print<int>);

    std::cout << "addExclamation:" << std::endl;
    iter(words, sizeof(words) / sizeof(words[0]), addExclamation);
    iter(words, sizeof(words) / sizeof(words[0]), print<std::string>);

    std::cout << "const int[](print<int>):" << std::endl;
    iter(fixed, sizeof(fixed) / sizeof(fixed[0]), print<int>);

    std::cout << "const int[] (printConst)" << std::endl;
    iter(fixed, sizeof(fixed) / sizeof(fixed[0]), printConst);
    return 0;
}