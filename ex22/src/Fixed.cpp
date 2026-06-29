#include "Fixed.hpp"

Fixed::Fixed() : _value(0) {}

Fixed::Fixed( const Fixed &other ) : _value(other._value) {}

Fixed::Fixed( const int i ) {
	_value = i * (1 << _fractional_bits);
}

Fixed::Fixed( const float f ) {
	_value = roundf(f * (1 << _fractional_bits));
}

Fixed::~Fixed() {}

Fixed &Fixed::operator=( const Fixed &rhs ) {
	if (this != &rhs)
		_value = rhs._value;
	
	return (*this);
}

bool Fixed::operator>( const Fixed &rhs ) const {
	
	return (this->_value > rhs._value);
}

bool Fixed::operator<( const Fixed &rhs ) const {
	return (this->_value < rhs._value);
}

bool Fixed::operator>=( const Fixed &rhs ) const {
	return (this->_value >= rhs._value);
}

bool Fixed::operator<=( const Fixed &rhs ) const {
	return (this->_value <= rhs._value);
}

bool Fixed::operator==( const Fixed &rhs ) const {
	return (this->_value == rhs._value);
}

bool Fixed::operator!=( const Fixed &rhs ) const {
	return (this->_value != rhs._value);
}

Fixed &Fixed::operator++( void ) {
	++_value;
	return (*this);
}

Fixed Fixed::operator++( int ) {
	Fixed tmp(*this);
	++_value;
	return (tmp);
}

Fixed &Fixed::operator--( void ) {
	--_value;
	return (*this);
}

Fixed Fixed::operator--( int ) {
	Fixed tmp(*this);
	--_value;
	return (tmp);
}

Fixed Fixed::operator+( const Fixed &rhs ) const {
	Fixed	tmp;

	tmp.setRawBits(_value + rhs._value);
	return (tmp);
}

Fixed Fixed::operator-( const Fixed &rhs ) const {
	Fixed	tmp;

	tmp.setRawBits(_value - rhs._value);
	return (tmp);
}

Fixed Fixed::operator*( const Fixed &rhs ) const {
	return (Fixed(this->toFloat() * rhs.toFloat()));
}

Fixed Fixed::operator/( const Fixed &rhs ) const {
	if (rhs._value == 0)
		return (Fixed(0));
	return (Fixed(this->toFloat() / rhs.toFloat()));
}

float	Fixed::toFloat( void ) const {
	return (_value / (float)(1 << _fractional_bits));
}

int		Fixed::toInt( void ) const {
	return (_value / (1 << _fractional_bits));
}

int		Fixed::getRawBits( void ) const {
	return (_value);
}

void	Fixed::setRawBits( int const raw ) {
	_value = raw;
}

Fixed	&Fixed::min(Fixed &f1, Fixed &f2) {
	if (f1 <= f2)
		return (f1);
	return (f2);
}

const Fixed	&Fixed::min(const Fixed &f1, const Fixed &f2) {
	if (f1 <= f2)
		return (f1);
	return (f2);
}

Fixed	&Fixed::max(Fixed &f1, Fixed &f2) {
	if (f1 >= f2)
		return (f1);
	return (f2);
}

const Fixed	&Fixed::max(const Fixed &f1, const Fixed &f2) {
	if (f1 >= f2)
		return (f1);
	return (f2);
}

std::ostream &operator<<( std::ostream &out, const Fixed &rhs ) {
    out << rhs.toFloat();
    return (out);
}