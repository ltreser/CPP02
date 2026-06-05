/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltreser <ltreser@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 23:21:26 by ltreser           #+#    #+#             */
/*   Updated: 2025/07/02 00:01:06 by ltreser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include "Fixed.hpp"

int main(void)
{
    Fixed a;
    Fixed const b(Fixed(5.05f) * Fixed(2));
    Fixed c(10);
    Fixed d(42.42f);

    std::cout << "Initial values:" << std::endl;
    std::cout << "a: " << a << std::endl;
    std::cout << "b: " << b << std::endl;
    std::cout << "c: " << c << std::endl;
    std::cout << "d: " << d << std::endl;

    std::cout << "\nTesting increment operators:" << std::endl;
    std::cout << "++a: " << ++a << std::endl;  // pre-increment
    std::cout << "a++: " << a++ << std::endl;  // post-increment
    std::cout << "a after a++: " << a << std::endl;

    std::cout << "\nTesting decrement operators:" << std::endl;
    std::cout << "--a: " << --a << std::endl;  // pre-decrement
    std::cout << "a--: " << a-- << std::endl;  // post-decrement
    std::cout << "a after a--: " << a << std::endl;

    std::cout << "\nTesting arithmetic operators:" << std::endl;
    std::cout << "b + c = " << b + c << std::endl;
    std::cout << "d - c = " << d - c << std::endl;
    std::cout << "b * c = " << b * c << std::endl;
    std::cout << "d / c = " << d / c << std::endl;

    std::cout << "\nTesting comparison operators:" << std::endl;
    std::cout << std::boolalpha;
    std::cout << "a > b: " << (a > b) << std::endl;
    std::cout << "a < b: " << (a < b) << std::endl;
    std::cout << "a >= a: " << (a >= a) << std::endl;
    std::cout << "a <= b: " << (a <= b) << std::endl;
    std::cout << "a == a: " << (a == a) << std::endl;
    std::cout << "a != b: " << (a != b) << std::endl;

    std::cout << "\nTesting min and max functions:" << std::endl;
    std::cout << "min(a, b): " << Fixed::min(a, b) << std::endl;
    std::cout << "max(a, b): " << Fixed::max(a, b) << std::endl;

    // Const versions
    const Fixed e(15);
    const Fixed f(20);
    std::cout << "min(e, f) const: " << Fixed::min(e, f) << std::endl;
    std::cout << "max(e, f) const: " << Fixed::max(e, f) << std::endl;

    return 0;
}
