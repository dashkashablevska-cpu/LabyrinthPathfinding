#include "PathfinderFactory.h"
#include "PathfinderFactory.h"
#include "DijkstraPathfinder.h"
#include "AStarPathfinder.h"

IPathfinder* PathfinderFactory::Create(const std::string& algorithmName)
{
    if (algorithmName == "Dijkstra")
        return new DijkstraPathfinder();

    if (algorithmName == "A* Manhattan")
        return new AStarPathfinder(1);

    if (algorithmName == "A* Euclidean")
        return new AStarPathfinder(2);

    return new DijkstraPathfinder();
}