/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltreser <ltreser@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 23:19:34 by ltreser           #+#    #+#             */
/*   Updated: 2025/07/01 23:19:47 by ltreser          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

class Fixed {
private:
    int _value;                          // fixed-point raw value
    static const int _fractionalBits = 8;

public:
    Fixed();                             // default constructor
    Fixed(const Fixed &other);          // copy constructor
    Fixed &operator=(const Fixed &other); // copy assignment
    ~Fixed();                            // destructor

    int getRawBits(void) const;
    void setRawBits(int const raw);
};

#endif

