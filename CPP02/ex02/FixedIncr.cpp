#include "Fixed.hpp"

Fixed &Fixed::operator++()
{
    this->value += 1;
    return(*this);
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    this->value += 1;
    return(tmp);
}

Fixed &Fixed::operator--()
{
    this->value -= 1;
    return(*this);
}


Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    this->value -= 1;
    return(tmp);
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    if(a < b)
        return(a);
    else
        return(b);
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
     if(a < b)
        return(a);
    else
        return(b);
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    if(a > b)
        return(a);
    else
        return(b);
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
     if(a > b)
        return(a);
    else
        return(b);
}