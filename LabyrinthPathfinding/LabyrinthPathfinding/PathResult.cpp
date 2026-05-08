#include "PathResult.h"

PathResult::PathResult()
{
    PathFound = false;
    PathLength = -1;
    VisitedNodes = 0;
    ExecutionTimeMs = 0.0;
    AlgorithmName = "";
    TheoreticalComplexity = "";
}