#include <iostream>
#include <string>
using namespace std;

class Graph {
private:
    int matrix[4][4];
    string computers[4];

public:
    Graph() {
        computers[0] = "PC-A";
        computers[1] = "PC-B";
        computers[2] = "PC-C";
        computers[3] = "PC-D";

        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                matrix[i][j] = 0;
            }
        }
    }

    void addConnection(int u, int v) {
        matrix[u][v] = 1;
        matrix[v][u] = 1;
    }

    void displayMatrix() {
        cout << "Computer Network Adjacency Matrix:\n";
        cout << "----------------------------------\n";
        cout << "      ";
        for (int i = 0; i < 4; i++) {
            cout << computers[i] << "  ";
        }
        cout << endl;

        for (int i = 0; i < 4; i++) {
            cout << computers[i] << "   ";
            for (int j = 0; j < 4; j++) {
                cout << "  " << matrix[i][j] << "   ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph network;

    network.addConnection(0, 1); // PC-A - PC-B
    network.addConnection(0, 2); // PC-A - PC-C
    network.addConnection(1, 3); // PC-B - PC-D
    network.addConnection(2, 3); // PC-C - PC-D

    network.displayMatrix();

    return 0;
}
