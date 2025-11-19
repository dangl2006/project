#include "SimpleGraph.h"
#include <iostream>
#include <climits>
#include <iomanip>  

using namespace std;

// Граф по умолчанию (ваша матрица)
SimpleGraph::SimpleGraph() {
    matrix = {
        {0, 2, -1, 3, -1},
        {2, 0, 4, 4, -1},
        {-1, 4, 0, 5, 6},
        {3, 4, 5, 0, -1},
        {-1, -1, 6, -1, 0}
    };
}

// Граф из готовой матрицы
SimpleGraph::SimpleGraph(const vector<vector<int>>& m) : matrix(m) {}

// Простой алгоритм Дейкстры
vector<int> SimpleGraph::Dijkstra(int start) {
    int n = matrix.size();
    vector<int> dist(n, INT_MAX);    // кратчайшие расстояния
    vector<bool> visited(n, false);  // посещенные вершины

    // Проверка корректности стартовой вершины
    if (start < 0 || start >= n) {
        cerr << "Error: Invalid start vertex " << start << endl;
        return dist;
    }

    dist[start] = 0;

    for (int count = 0; count < n; count++) {  // исправлено: count < n
        // Находим вершину с минимальным расстоянием
        int minDist = INT_MAX;
        int minIndex = -1;

        for (int i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < minDist) {
                minDist = dist[i];
                minIndex = i;
            }
        }

        // Если не нашли подходящую вершину, выходим
        if (minIndex == -1 || minDist == INT_MAX) break;

        visited[minIndex] = true;

        // Обновляем расстояния до соседей
        for (int i = 0; i < n; i++) {
            // Проверяем существование ребра и что оно положительное
            if (matrix[minIndex][i] > 0 && !visited[i]) {
                // Проверяем переполнение
                if (dist[minIndex] < INT_MAX - matrix[minIndex][i]) {
                    int newDist = dist[minIndex] + matrix[minIndex][i];
                    if (newDist < dist[i]) {
                        dist[i] = newDist;
                    }
                }
            }
        }
    }

    return dist;
}

// Вывод матрицы
void SimpleGraph::printMatrix() {
    cout << "Graph Matrix:" << endl;
    for (const auto& row : matrix) {
        for (int val : row) {
            if (val == -1) {
                cout << setw(3) << "∞" << " ";  // ∞ для отсутствующих ребер
            }
            else {
                cout << setw(3) << val << " ";
            }
        }
        cout << endl;
    }
}