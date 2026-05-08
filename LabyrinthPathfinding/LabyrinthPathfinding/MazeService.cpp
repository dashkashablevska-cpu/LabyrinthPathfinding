#include "MazeService.h"
#include <algorithm>

bool MazeService::IsInside(int x, int y, int rows, int cols)
{
    return x >= 0 && x < rows && y >= 0 && y < cols;
}

bool MazeService::IsWalkable(
    const std::vector<std::vector<int>>& maze,
    int x,
    int y
)
{
    return maze[x][y] == 0;
}

std::vector<Point> MazeService::GetNeighbors(
    const std::vector<std::vector<int>>& maze,
    const Point& current
)
{
    std::vector<Point> neighbors;

    int rows = maze.size();
    int cols = maze[0].size();

    int dx[4] = { -1, 1, 0, 0 };
    int dy[4] = { 0, 0, -1, 1 };

    for (int i = 0; i < 4; i++)
    {
        int newX = current.X + dx[i];
        int newY = current.Y + dy[i];

        if (IsInside(newX, newY, rows, cols) &&
            IsWalkable(maze, newX, newY))
        {
            neighbors.push_back(Point(newX, newY));
        }
    }

    return neighbors;
}

std::vector<Point> MazeService::ReconstructPath(
    const std::vector<std::vector<Point>>& parent,
    const Point& start,
    const Point& finish
)
{
    std::vector<Point> path;
    Point current = finish;

    while (!current.Equals(start))
    {
        path.push_back(current);
        current = parent[current.X][current.Y];
    }

    path.push_back(start);
    std::reverse(path.begin(), path.end());

    return path;
}