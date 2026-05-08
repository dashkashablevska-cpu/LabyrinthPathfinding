#include "Point.h"

// Конструктор за замовчуванням
Point::Point()
{
    X = 0;
    Y = 0;
}

// Конструктор з параметрами
Point::Point(int x, int y)
{
    X = x;
    Y = y;
}

// Порівняння точок
bool Point::Equals(const Point& other) const
{
    return X == other.X && Y == other.Y;
}