#include "MatrixGraph.h"

// Создает матрицу смежности размера vertices_count x vertices_count

MatrixGraph::MatrixGraph(int vertices_count)
    : adjacency_matrix(vertices_count, std::vector<bool>(vertices_count, false)) {
}

// Копирует граф через общий интерфейс IGraph

MatrixGraph::MatrixGraph(const IGraph& graph)
    : adjacency_matrix(
          graph.VerticesCount(),
          std::vector<bool>(graph.VerticesCount(), false)
      ) {
    for (int from = 0; from < graph.VerticesCount(); ++from) {
        for (int to : graph.GetNextVertices(from)) {
            AddEdge(from, to);
        }
    }
}

// Добавляет ориентированное ребро from -> to

void MatrixGraph::AddEdge(int from, int to) {
    adjacency_matrix[from][to] = true;
}

// Возвращает количество вершин

int MatrixGraph::VerticesCount() const {
    return static_cast<int>(adjacency_matrix.size());
}

// Возвращает все вершины, в которые есть ребро из vertex

std::vector<int> MatrixGraph::GetNextVertices(int vertex) const {
    std::vector<int> next_vertices;

    for (int to = 0; to < VerticesCount(); ++to) {
        if (adjacency_matrix[vertex][to]) {
            next_vertices.push_back(to);
        }
    }

    return next_vertices;
}

// Возвращает все вершины, из которых есть ребро в vertex

std::vector<int> MatrixGraph::GetPrevVertices(int vertex) const {
    std::vector<int> prev_vertices;

    for (int from = 0; from < VerticesCount(); ++from) {
        if (adjacency_matrix[from][vertex]) {
            prev_vertices.push_back(from);
        }
    }

    return prev_vertices;
}