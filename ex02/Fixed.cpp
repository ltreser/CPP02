/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltreser <ltreser@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 23:19:59 by ltreser           #+#    #+#             */
/*   Updated: 2025/07/01 23:59:19 by ltreser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>
#include <iostream>

Fixed::Fixed()
: value(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int const n)
{
    std::cout << "Int constructor called" << std::endl;
    value = n << bits;
}

Fixed::Fixed(float const f)
{
    std::cout << "Float constructor called" << std::endl;
    value = static_cast<int>(roundf(f * (1 << bits)));
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        value = other.getRawBits();
    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return value;
}

void Fixed::setRawBits(int const raw)
{
    value = raw;
}

float Fixed::toFloat(void) const
{
    return static_cast<float>(value) / (1 << bits);
}

int Fixed::toInt(void) const
{
    return value >> bits;
}

// Comparison operators
bool Fixed::operator>(const Fixed &other) const
{
    return value > other.value;
}

bool Fixed::operator<(const Fixed &other) const
{
    return value < other.value;
}

bool Fixed::operator>=(const Fixed &other) const
{
    return value >= other.value;
}

bool Fixed::operator<=(const Fixed &other) const
{
    return value <= other.value;
}

bool Fixed::operator==(const Fixed &other) const
{
    return value == other.value;
}

bool Fixed::operator!=(const Fixed &other) const
{
    return value != other.value;
}

// Arithmetic operators
Fixed Fixed::operator+(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(value + other.value);
    return result;
}

Fixed Fixed::operator-(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(value - other.value);
    return result;
}

Fixed Fixed::operator*(const Fixed &other) const
{
    Fixed result;
    // multiply raw values and shift back by bits to maintain fixed-point scale
    long long mul = static_cast<long long>(value) * static_cast<long long>(other.value);
    result.setRawBits(static_cast<int>(mul >> bits));
    return result;
}

Fixed Fixed::operator/(const Fixed &other) const
{
    Fixed result;
    // divide by shifting numerator left by bits to maintain precision
    long long num = (static_cast<long long>(value) << bits);
    result.setRawBits(static_cast<int>(num / other.value));
    return result;
}

// Increment / Decrement operators
Fixed &Fixed::operator++()   // pre-increment
{
    ++value;
    return *this;
}

Fixed Fixed::operator++(int)  // post-increment
{
    Fixed temp(*this);
    ++value;
    return temp;
}

Fixed &Fixed::operator--()   // pre-decrement
{
    --value;
    return *this;
}

Fixed Fixed::operator--(int)  // post-decrement
{
    Fixed temp(*this);
    --value;
    return temp;
}

// Static min and max functions
Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    return (a < b) ? a : b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    return (a < b) ? a : b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    return (a > b) ? a : b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    return (a > b) ? a : b;
}

std::ostream &operator<<(std::ostream &os, Fixed const &fixed)
{
    os << fixed.toFloat();
    return os;
}

