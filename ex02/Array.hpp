#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <exception>
# include <cstddef>
#include <iostream>

template <typename T>
class Array
{
    private:
        T               *_data;
        unsigned int    _size;

    public:
        Array();
        Array(unsigned int n);
        Array(const Array &other);
        Array &operator=(const Array &other);
        ~Array();

        T               &operator[](unsigned int i);
        const T         &operator[](unsigned int i) const;
        unsigned int    size() const;

        class OutOfBoundsException : public std::exception
        {
            public:
                virtual const char *what() const throw();
        };
};

template <typename T>
Array<T>::Array() : _data(NULL), _size(0)
{
    std::cout << "Array default constructor called" << std::endl;
}

template <typename T>
Array<T>::Array(unsigned int n) : _data(new T[n]()), _size(n)
{
    std::cout << "Array constructor with size called" << std::endl;
}

template <typename T>
Array<T>::~Array()
{
    delete[] _data;
    std::cout << "Array destructor called" << std::endl;
}

template <typename T>
Array<T>::Array(const Array &other) : _data(new T[other._size]()), _size(other._size)
{
    for (unsigned int i = 0; i < _size; i++)
        _data[i] = other._data[i];
    std::cout << "Array copy constructor called" << std::endl;
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
    if (this != &other)
    {
        delete[] _data;
        _data = new T[other._size]();
        _size = other._size;
        for (unsigned int i = 0; i < _size; i++)
            _data[i] = other._data[i];
    }
    std::cout << "Array assignment operator called" << std::endl;
    return *this;
}

template <typename T>
unsigned int Array<T>::size() const
{
    return _size;
}

template <typename T>
T &Array<T>::operator[](unsigned int i)
{
    if (i >= _size)
        throw OutOfBoundsException();
    return _data[i];
}

template <typename T>
const T &Array<T>::operator[](unsigned int i) const
{
    if (i >= _size)
        throw OutOfBoundsException();
    return _data[i];
}

template <typename T>
const char *Array<T>::OutOfBoundsException::what() const throw()
{
    return "Index out of bounds";
}

#endif