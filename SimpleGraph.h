#ifndef SIMPLEGRAPH_H
#define SIMPLEGRAPH_H

#include <vector>
using namespace std;

class SimpleGraph {
private:
    vector<vector<int>> matrix;  // матрица смежности

public:
    SimpleGraph();                          // граф по умолчанию
    SimpleGraph(const vector<vector<int>>& m); // граф из матрицы
    vector<int> Dijkstra(int start);        // алгоритм Дейкстры
    void printMatrix();                     // вывод матрицы
};

#endif