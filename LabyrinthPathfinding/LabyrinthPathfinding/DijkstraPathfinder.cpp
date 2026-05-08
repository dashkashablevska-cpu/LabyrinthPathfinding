#include "DijkstraPathfinder.h"
#include "MazeService.h"
#include <queue>
#include <limits>
#include <chrono>
#include <climits>

struct Node
{
    Point point;
    int dist;

    bool operator>(const Node& other) const
    {
        return dist > other.dist;
    }
};

PathResult DijkstraPathfinder::FindPath(
    const std::vector<std::vector<int>>& maze,
    const Point& start,
    const Point& finish
)
{
    PathResult result;
    result.AlgorithmName = "Dijkstra";
    result.TheoreticalComplexity = "O((V + E) * log V)";

    int rows = maze.size();
    int cols = maze[0].size();

    std::vector<std::vector<int>> dist(rows, std::vector<int>(cols, INT_MAX));
    std::vector<std::vector<bool>> visited(rows, std::vector<bool>(cols, false));
    std::vector<std::vector<Point>> parent(rows, std::vector<Point>(cols));

    std::priority_queue<Node, std::vector<Node>, std::greater<Node>> pq;

    auto startTime = std::chrono::high_resolution_clock::now();

    dist[start.X][start.Y] = 0;
    pq.push({ start, 0 });

    while (!pq.empty())
    {
        Node node = pq.top();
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

            int newDist = dist[current.X][current.Y] + 1;

            if (newDist < dist[neighbor.X][neighbor.Y])
            {
                dist[neighbor.X][neighbor.Y] = newDist;
                parent[neighbor.X][neighbor.Y] = current;
                pq.push({ neighbor, newDist });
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