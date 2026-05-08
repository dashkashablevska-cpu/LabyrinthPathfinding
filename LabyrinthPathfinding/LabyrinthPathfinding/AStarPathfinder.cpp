#include "AStarPathfinder.h"
#include "MazeService.h"
#include <queue>
#include <cmath>
#include <chrono>
#include <climits>

struct NodeAStar
{
    Point point;
    double fScore;

    bool operator>(const NodeAStar& other) const
    {
        return fScore > other.fScore;
    }
};

AStarPathfinder::AStarPathfinder(int type)
{
    heuristicType = type;
}

double AStarPathfinder::Heuristic(const Point& a, const Point& b)
{
    if (heuristicType == 1)
        return abs(a.X - b.X) + abs(a.Y - b.Y);

    return sqrt(
        pow(a.X - b.X, 2) +
        pow(a.Y - b.Y, 2)
    );
}

PathResult AStarPathfinder::FindPath(
    const std::vector<std::vector<int>>& maze,
    const Point& start,
    const Point& finish
)
{
    PathResult result;

    if (heuristicType == 1)
        result.AlgorithmName = "A* Manhattan";
    else
        result.AlgorithmName = "A* Euclidean";

    result.TheoreticalComplexity = "O((V + E) * log V)";

    int rows = maze.size();
    int cols = maze[0].size();

    std::vector<std::vector<int>> gScore(rows, std::vector<int>(cols, INT_MAX));
    std::vector<std::vector<bool>> visited(rows, std::vector<bool>(cols, false));
    std::vector<std::vector<Point>> parent(rows, std::vector<Point>(cols));

    std::priority_queue<NodeAStar, std::vector<NodeAStar>, std::greater<NodeAStar>> pq;

    auto startTime = std::chrono::high_resolution_clock::now();

    gScore[start.X][start.Y] = 0;
    pq.push({ start, Heuristic(start, finish) });

    while (!pq.empty())
    {
        NodeAStar node = pq.top();
        pq.pop();

        Point current = node.point;

        if (visited[current.X][current.Y])
            continue;

        visited[current.X][current.Y] = true;
        result.VisitedNodes++;

        if (current.Equals(finish))
        {
            result.PathFound = true;
            break;
        }

        std::vector<Point> neighbors =
            MazeService::GetNeighbors(maze, current);

        for (const Point& neighbor : neighbors)
        {
            if (visited[neighbor.X][neighbor.Y])
                continue;

            int tentativeG = gScore[current.X][current.Y] + 1;

            if (tentativeG < gScore[neighbor.X][neighbor.Y])
            {
                gScore[neighbor.X][neighbor.Y] = tentativeG;
                parent[neighbor.X][neighbor.Y] = current;

                double fScore =
                    tentativeG + Heuristic(neighbor, finish);

                pq.push({ neighbor, fScore });
            }
        }
    }

    auto endTime = std::chrono::high_resolution_clock::now();
    result.ExecutionTimeMs =
        std::chrono::duration<double, std::milli>(endTime - startTime).count();

    if (result.PathFound)
    {
        result.Path =
            MazeService::ReconstructPath(parent, start, finish);
        result.PathLength = result.Path.size() - 1;
    }

    return result;
}