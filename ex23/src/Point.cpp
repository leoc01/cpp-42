#include "Point.hpp"

Point::Point() {}
	
Point::Point( const Point &rhs ) : _x(rhs._x), _y(rhs._y) {}
	
Point::Point( const Fixed x, const Fixed y ) : _x(x), _y(y) {}
	
Point::~Point() {}

Point	&Point::operator=( const Point &rhs ) {
	(void)rhs;

	return (*this);
}

Fixed	Point::getX() const {
	return (_x);
}

Fixed	Point::getY() const {
	return (_y);
}

Fixed	Point::direction(Point o, Point a, Point b) {
	return ((b.getX() - o.getX()) * (a.getY() - o.getY()) - (b.getY() - o.getY()) * (a.getX() - o.getX()));
}