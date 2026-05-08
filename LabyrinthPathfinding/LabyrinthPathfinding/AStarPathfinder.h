#pragma once
#include "IPathfinder.h"
#include "Point.h"
#include "PathResult.h"
#include <vector>

class AStarPathfinder : public IPathfinder
{
private:
    int heuristicType; // 1 - Manhattan, 2 - Euclidean

    double Heuristic(const Point& a, const Point& b);

public:
    AStarPathfinder(int type);

    PathResult FindPath(
        const std::vector<std::vector<int>>& maze,
        const Point& start,
        const Point& finish
    ) override;
};