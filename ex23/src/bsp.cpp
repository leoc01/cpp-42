#include "Fixed.hpp"
#include "Point.hpp"

bool bsp( Point const a, Point const b, Point const c, Point const point ) {
	Fixed dab = Point::direction(a, b, point);
	Fixed dbc = Point::direction(b, c, point);
	Fixed dca = Point::direction(c, a, point);

	if ((dab < 0) && (dbc < 0) && (dca < 0))
		return (true);
	else if ((dab > 0) && (dbc > 0) && (dca > 0))
		return (true);
	return (false);
}