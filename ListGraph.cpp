#include "ListGraph.h"

// Создает пустой граф с заданным количеством вершин

ListGraph::ListGraph(int vertices_count)
    : adjacency_lists(vertices_count) {
}

// Копирует любой граф, который реализует интерфейс IGraph

ListGraph::ListGraph(const IGraph& graph)
    : adjacency_lists(graph.VerticesCount()) {
    for (int from = 0; from < graph.VerticesCount(); ++from) {
        for (int to : graph.GetNextVertices(from)) {
            AddEdge(from, to);
        }
    }
}

// Добавляет ориентированное ребро from -> to

void ListGraph::AddEdge(int from, int to) {
    adjacency_lists[from].push_back(to);
}

// Возвращает количество вершин

int ListGraph::VerticesCount() const {
    return static_cast<int>(adjacency_lists.size());
}

// Возвращает вершины, в которые есть ребра из vertex

std::vector<int> ListGraph::GetNextVertices(int vertex) const {
    return adjacency_lists[vertex];
}

// Возвращает вершины, из которых есть ребра в vertex

std::vector<int> ListGraph::GetPrevVertices(int vertex) const {
    std::vector<int> prev_vertices;

    for (int from = 0; from < VerticesCount(); ++from) {
        for (int to : adjacency_lists[from]) {
            if (to == vertex) {
                prev_vertices.push_back(from);
            }
        }
    }

    return prev_vertices;
}