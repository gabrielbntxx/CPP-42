#include "Fixed.hpp"

bool Fixed::operator<(const Fixed &other) const
{
    return(this->value < other.value);
}

bool Fixed::operator>(const Fixed &other) const
{
    return(this->value > other.value);
}

bool Fixed::operator<=(const Fixed &other) const
{
    return(this->value <= other.value);
}

bool Fixed::operator>=(const Fixed &other) const
{
    return(this->value >= other.value);
}

bool Fixed::operator==(const Fixed &other) const
{
    return(this->value == other.value);
}

bool Fixed::operator!=(const Fixed &other) const
{
    return(this->value != other.value);
}

Fixed Fixed::operator+(const Fixed &other) const
{
    Fixed addition;
    addition.setRawBits(this->value + other.value);
    return(addition);
}

Fixed Fixed::operator-(const Fixed &other) const
{
    Fixed soustraction;
    soustraction.setRawBits(this->value - other.value);
    return(soustraction);
}

Fixed Fixed::operator*(const Fixed &other) const
{
    Fixed multiplication;
    multiplication.setRawBits((this->value * other.value) >> bits);
    return(multiplication);
}

Fixed Fixed::operator/(const Fixed &other) const
{
        Fixed division;
        division.setRawBits((this->value << bits) / other.value);
        return(division);
}