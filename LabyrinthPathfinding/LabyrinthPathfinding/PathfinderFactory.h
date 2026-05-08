#pragma once
#include "IPathfinder.h"
#include <string>

class PathfinderFactory
{
public:
    static IPathfinder* Create(const std::string& algorithmName);
};