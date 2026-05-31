#include "ArcGraph.h"

// Создает пустой граф с заданным количеством вершин

ArcGraph::ArcGraph(int vertices_count)
    : vertices_count(vertices_count) {
}

// Копирует граф через общий интерфейс IGraph

ArcGraph::ArcGraph(const IGraph& graph)
    : vertices_count(graph.VerticesCount()) {
    for (int from = 0; from < graph.VerticesCount(); ++from) {
        for (int to : graph.GetNextVertices(from)) {
            AddEdge(from, to);
        }
    }
}

// Добавляет ориентированное ребро from -> to

void ArcGraph::AddEdge(int from, int to) {
    edges.push_back({from, to});
}

// Возвращает количество вершин

int ArcGraph::VerticesCount() const {
    return vertices_count;
}

// Возвращает вершины, в которые есть ребра из vertex

std::vector<int> ArcGraph::GetNextVertices(int vertex) const {
    std::vector<int> next_vertices;

    for (const std::pair<int, int>& edge : edges) {
        if (edge.first == vertex) {
            next_vertices.push_back(edge.second);
        }
    }

    return next_vertices;
}

// Возвращает вершины, из которых есть ребра в vertex

std::vector<int> ArcGraph::GetPrevVertices(int vertex) const {
    std::vector<int> prev_vertices;

    for (const std::pair<int, int>& edge : edges) {
        if (edge.second == vertex) {
            prev_vertices.push_back(edge.first);
        }
    }

    return prev_vertices;
}