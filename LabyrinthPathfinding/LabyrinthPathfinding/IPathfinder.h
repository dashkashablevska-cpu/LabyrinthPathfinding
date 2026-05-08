#pragma once
#include <vector>
#include "Point.h"
#include "PathResult.h"

class IPathfinder
{
public:
    virtual PathResult FindPath(
        const std::vector<std::vector<int>>& maze,
        const Point& start,
        const Point& finish
    ) = 0;

    virtual ~IPathfinder() {}
};