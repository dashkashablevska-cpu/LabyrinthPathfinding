#pragma once
#include <vector>
#include <string>
#include "Point.h"

class PathResult
{
public:
    bool PathFound;
    std::vector<Point> Path;
    int PathLength;
    int VisitedNodes;
    double ExecutionTimeMs;
    std::string AlgorithmName;
    std::string TheoreticalComplexity;

    PathResult();
};