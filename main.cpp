/*


Асимптотика: O(N + M + K * N) в худшем случае

N - количество вершин, 
M - количество ребер, 
K - количество вершин в заданном пути

Память: O(N + M + K)

*/

#include <iostream>
#include <vector>

#include "IGraph.h"
#include "ListGraph.h"
#include "MatrixGraph.h"
#include "SetGraph.h"
#include "ArcGraph.h"

// ВЫводит список вершин

void PrintVertices(const std::vector<int>& vertices) {
    for (int vertex : vertices) {
        std::cout << vertex << " ";
    }
}

// Выводит граф через GetNextVertices

void PrintGraph(const IGraph& graph) {
    for (int vertex = 0; vertex < graph.VerticesCount(); ++vertex) {
        std::cout << vertex << ": ";
        PrintVertices(graph.GetNextVertices(vertex));
        std::cout << std::endl;
    }
}

// Выводит входящие вершины для проверки GetPrevVertices

void PrintPrevVertices(const IGraph& graph) {
    for (int vertex = 0; vertex < graph.VerticesCount(); ++vertex) {
        std::cout << "Prev for " << vertex << ": ";
        PrintVertices(graph.GetPrevVertices(vertex));
        std::cout << std::endl;
    }
}

int main() {
    ListGraph list_graph(7);

    list_graph.AddEdge(0, 1);
    list_graph.AddEdge(0, 5);
    list_graph.AddEdge(1, 2);
    list_graph.AddEdge(1, 3);
    list_graph.AddEdge(1, 5);
    list_graph.AddEdge(1, 6);
    list_graph.AddEdge(3, 2);
    list_graph.AddEdge(3, 4);
    list_graph.AddEdge(3, 6);
    list_graph.AddEdge(5, 4);
    list_graph.AddEdge(5, 6);
    list_graph.AddEdge(6, 4);

    MatrixGraph matrix_graph(list_graph);
    SetGraph set_graph(matrix_graph);
    ArcGraph arc_graph(set_graph);
    ListGraph copied_list_graph(arc_graph);

    std::cout << "ListGraph:" << std::endl;
    PrintGraph(list_graph);

    std::cout << std::endl << "MatrixGraph:" << std::endl;
    PrintGraph(matrix_graph);

    std::cout << std::endl << "SetGraph:" << std::endl;
    PrintGraph(set_graph);

    std::cout << std::endl << "ArcGraph:" << std::endl;
    PrintGraph(arc_graph);

    std::cout << std::endl << "Copied ListGraph:" << std::endl;
    PrintGraph(copied_list_graph);

    std::cout << std::endl << "Prev vertices in Copied ListGraph:" << std::endl;
    PrintPrevVertices(copied_list_graph);

    return 0;
}