#pragma once

class Point
{
public:
    int X;
    int Y;

    // Конструктори
    Point();
    Point(int x, int y);

    // Порівняння
    bool Equals(const Point& other) const;
};