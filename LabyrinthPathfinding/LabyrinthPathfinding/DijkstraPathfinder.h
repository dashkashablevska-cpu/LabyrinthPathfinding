#pragma once
#include "IPathfinder.h"
#include "PathResult.h"
#include "Point.h"
#include <vector>

class DijkstraPathfinder : public IPathfinder
{
public:
    PathResult FindPath(
        const std::vector<std::vector<int>>& maze,
        const Point& start,
        const Point& finish
    ) override;
};