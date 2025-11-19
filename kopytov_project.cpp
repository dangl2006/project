#include "SimpleGraph.h"
#include <iostream>
#include <climits>  // добавлено для INT_MAX

using namespace std;

int main() {
    // Создаем граф по умолчанию
    SimpleGraph graph;

    // Выводим матрицу
    graph.printMatrix();
    cout << endl;

    // Тестируем из разных вершин
    for (int startVertex = 0; startVertex < 5; startVertex++) {
        vector<int> distances = graph.Dijkstra(startVertex);

        // Выводим результаты
        cout << "Shortest distances from vertex " << startVertex << ":" << endl;
        for (int i = 0; i < distances.size(); i++) {
            if (distances[i] == INT_MAX) {
                cout << "  Vertex " << i << ": unreachable" << endl;
            }
            else {
                cout << "  Vertex " << i << ": " << distances[i] << endl;
            }
        }
        cout << endl;
    }

    return 0;
}