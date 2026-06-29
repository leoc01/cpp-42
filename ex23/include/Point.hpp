#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class	Point {

public:
	Point();
	Point( const Point &rhs );
	Point( const Fixed x, const Fixed y );
	~Point();

	Point	&operator=( const Point &rhs );
	
	Fixed	getX() const;
	Fixed	getY() const;

	static Fixed	direction(Point o, Point a, Point b);


private:

	Fixed const _x;
	Fixed const _y;

};

bool bsp( Point const a, Point const b, Point const c, Point const point );

#endif // POINT_HPP