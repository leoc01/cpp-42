#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class	Fixed {

public:

	Fixed();
	Fixed( const Fixed &other );
	Fixed( const int i );
	Fixed( const float f );
	~Fixed();
	
	Fixed &operator=( const Fixed &rhs );

	float	toFloat( void ) const;
	int		toInt( void ) const;
	int		getRawBits( void ) const;
	void	setRawBits( int const raw );

private:

	int					_value;
	static const int	_fractional_bits = 8;

};

std::ostream &operator<<( std::ostream &out, const Fixed &rhs );

#endif // FIXED_HPP