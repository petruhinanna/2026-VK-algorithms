#include "SetGraph.h"

// Создает граф с заданным количеством вершин

SetGraph::SetGraph(int vertices_count)
    : adjacency_sets(vertices_count) {
}

// Копирует граф через общий интерфейс IGraph

SetGraph::SetGraph(const IGraph& graph)
    : adjacency_sets(graph.VerticesCount()) {
    for (int from = 0; from < graph.VerticesCount(); ++from) {
        for (int to : graph.GetNextVertices(from)) {
            AddEdge(from, to);
        }
    }
}

// Добавляет ориентированное ребро from -> to

void SetGraph::AddEdge(int from, int to) {
    adjacency_sets[from].insert(to);
}

// Возвращает количество вершин

int SetGraph::VerticesCount() const {
    return static_cast<int>(adjacency_sets.size());
}

// Возвращает вершины, в которые есть ребра из vertex

std::vector<int> SetGraph::GetNextVertices(int vertex) const {
    return std::vector<int>(
        adjacency_sets[vertex].begin(),
        adjacency_sets[vertex].end()
    );
}

// Возвращает вершины, из которых есть ребра в vertex

std::vector<int> SetGraph::GetPrevVertices(int vertex) const {
    std::vector<int> prev_vertices;

    for (int from = 0; from < VerticesCount(); ++from) {
        if (adjacency_sets[from].find(vertex) != adjacency_sets[from].end()) {
            prev_vertices.push_back(from);
        }
    }

    return prev_vertices;
}