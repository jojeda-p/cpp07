#include <iostream>
#include <string>
#include "Array.hpp"

template <typename T>
void printArray(const Array<T> &arr)
{
    for (unsigned int i = 0; i < arr.size(); i++)
        std::cout << arr[i] << " ";
    std::cout << "(size " << arr.size() << ")" << std::endl;
}

int main(void)
{
    std::cout << "Empty array:" << std::endl;
    Array<int> empty;
    printArray(empty);

    std::cout << "Array with n size:" << std::endl;
    Array<int> a(5);
    printArray(a);

    std::cout << "Array modification:" << std::endl;
    for (unsigned int i = 0; i < a.size(); i++)
        a[i] = i * 10;
    printArray(a);

    std::cout << "Array copy:" << std::endl;
    Array<int> b(a);
    b[0] = 99;
    printArray(a);
    printArray(b);

    std::cout << "Array asignation:" << std::endl;
    Array<int> c;
    c = a;
    c[1] = 77;
    printArray(a);
    printArray(c);

    std::cout << "Exception(out of bounds):" << std::endl;
    try { a[5] = 1; }
    catch (std::exception &ex) { std::cout << "Excepcion: " << ex.what() << std::endl; }
    try { std::cout << empty[0] << std::endl; }
    catch (std::exception &ex) { std::cout << "Excepcion: " << ex.what() << std::endl; }
    try { a[-1] = 1; }
    catch (std::exception &ex) { std::cout << "Excepcion: " << ex.what() << std::endl; }

    std::cout << "Array const:" << std::endl;
    const Array<int> constArr(a);
    std::cout << constArr[2] << std::endl;
    // constArr[2] = 5;   // no compila: el elemento es const

    std::cout << "String array:" << std::endl;
    Array<std::string> words(2);
    words[0] = "hola";
    words[1] = "mundo";
    printArray(words);

    return 0;
}