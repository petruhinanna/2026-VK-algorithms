#pragma once

#include <vector>

// Общий интерфейс для всех представлений ориентированного графа

struct IGraph {
    virtual ~IGraph() {}

    // Добавляет ребро из вершины from в вершину to

    virtual void AddEdge(int from, int to) = 0;

    // Возвращает количество вершин в графе

    virtual int VerticesCount() const = 0;

    // Возвращает вершины, в которые можно попасть из vertex

    virtual std::vector<int> GetNextVertices(int vertex) const = 0;

    // Возвращает вершины, из которых можно попасть в vertex

    virtual std::vector<int> GetPrevVertices(int vertex) const = 0;
};