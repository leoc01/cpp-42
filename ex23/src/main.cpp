#include <iostream>
#include "Fixed.hpp"
#include "Point.hpp"

int main( void ) {
	Point a(0, 0);
	Point b(3, 0);
	Point c(0, 3);
	Point p1(0.1f, 0.1f);
	Point p2(0, 0);
	Point p3(2.8f, 0.1f);
	Point p4(1, 1);
	Point p5(4, 0);

	std::cout << "The point (" << p1.getX() << ", " << p1.getY() <<") is " << (bsp(a, b, c, p1) ? "inside" : "outside") << " the triangle\n";
	std::cout << "The point (" << p2.getX() << ", " << p2.getY() <<") is " << (bsp(a, b, c, p2) ? "inside" : "outside") << " the triangle\n";
	std::cout << "The point (" << p3.getX() << ", " << p3.getY() <<") is " << (bsp(a, b, c, p3) ? "inside" : "outside") << " the triangle\n";
	std::cout << "The point (" << p4.getX() << ", " << p4.getY() <<") is " << (bsp(a, b, c, p4) ? "inside" : "outside") << " the triangle\n";
	std::cout << "The point (" << p5.getX() << ", " << p5.getY() <<") is " << (bsp(a, b, c, p5) ? "inside" : "outside") << " the triangle\n";
	return (0);
}