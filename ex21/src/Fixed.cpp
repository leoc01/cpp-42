#include "Fixed.hpp"

Fixed::Fixed() : _value(0) {
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed( const Fixed &other ) : _value(other._value) {
	std::cout << "Copy constructor called" << std::endl;
}

Fixed::Fixed( const int i ) {
	std::cout << "Int constructor called" << std::endl;
	_value = i << 8;
}

Fixed::Fixed( const float f ) {
	std::cout << "Float constructor called" << std::endl;
	_value = roundf(f * 256);
}

Fixed::~Fixed() {
	std::cout << "Destructor called" << std::endl;
}

Fixed &Fixed::operator=( const Fixed &rhs ) {
	std::cout << "Copy assignment operator called" << std::endl;
	
	if (this != &rhs)
		_value = rhs._value;
	
	return (*this);
}

float	Fixed::toFloat( void ) const {
	return (_value / 256.0f);
}

int		Fixed::toInt( void ) const {
	return (_value >> 8);
}


int		Fixed::getRawBits( void ) const {
	
	std::cout << "getRawBits member function called" << std::endl;

	return (_value);
}

void	Fixed::setRawBits( int const raw ) {
	
	std::cout << "setRawBits member function called" << std::endl;

	_value = raw;
}

std::ostream &operator<<( std::ostream &out, const Fixed &rhs ) {
    out << rhs.toFloat();
    return out;
}