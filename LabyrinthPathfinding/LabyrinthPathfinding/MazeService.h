#pragma once
#include <vector>
#include "Point.h"

class MazeService
{
public:
    static bool IsInside(int x, int y, int rows, int cols);

    static bool IsWalkable(
        const std::vector<std::vector<int>>& maze,
        int x,
        int y
    );

    static std::vector<Point> GetNeighbors(
        const std::vector<std::vector<int>>& maze,
        const Point& current
    );

    static std::vector<Point> ReconstructPath(
        const std::vector<std::vector<Point>>& parent,
        const Point& start,
        const Point& finish
    );
};