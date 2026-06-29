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
	
	Fixed	&operator=( const Fixed &rhs );
	bool	operator>( const Fixed &rhs ) const;
	bool	operator<( const Fixed &rhs ) const;
	bool	operator>=( const Fixed &rhs ) const;
	bool	operator<=( const Fixed &rhs ) const;
	bool	operator==( const Fixed &rhs ) const;
	bool	operator!=( const Fixed &rhs ) const;

	Fixed	operator+( const Fixed &rhs ) const;
	Fixed	operator-( const Fixed &rhs ) const;
	Fixed	operator*( const Fixed &rhs ) const;
	Fixed	operator/( const Fixed &rhs ) const;

	Fixed	&operator++( void );
	Fixed	operator++( int );
	Fixed	&operator--( void );
	Fixed	operator--( int );

	float	toFloat( void ) const;
	int		toInt( void ) const;
	int		getRawBits( void ) const;
	void	setRawBits( int const raw );

	static Fixed		&min(Fixed &f1, Fixed &f2);
	static const Fixed	&min(const Fixed &f1, const Fixed &f2);
	static Fixed		&max(Fixed &f1, Fixed &f2);
	static const Fixed	&max(const Fixed &f1, const Fixed &f2);

	
private:

	int					_value;
	static const int	_fractional_bits = 8;

};

std::ostream &operator<<( std::ostream &out, const Fixed &rhs );

#endif // FIXED_HPP