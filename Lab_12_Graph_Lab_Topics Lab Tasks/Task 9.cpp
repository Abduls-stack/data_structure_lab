#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    int numBuildings;
    string buildings[7];
    vector<int> adj[7];

    void dfsHelper(int node, bool visited[]) {
        visited[node] = true;
        cout << buildings[node] << " -> ";
        for (int i = 0; i < (int)adj[node].size(); i++) {
            int neighbor = adj[node][i];
            if (!visited[neighbor]) {
                dfsHelper(neighbor, visited);
            }
        }
    }

public:
    Graph() {
        numBuildings = 7;
        buildings[0] = "Main Gate";
        buildings[1] = "Admin Block";
        buildings[2] = "CS Department";
        buildings[3] = "Library";
        buildings[4] = "Cafeteria";
        buildings[5] = "Lab Block";
        buildings[6] = "Auditorium";
    }

    void addPath(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void dfsTraversal(int startBuilding) {
        bool visited[7];
        for (int i = 0; i < numBuildings; i++) {
            visited[i] = false;
        }

        cout << "DFS Traversal starting from " << buildings[startBuilding] << ":\n";
        dfsHelper(startBuilding, visited);
        cout << "END" << endl;
    }
};

int main() {
    Graph campus;

    campus.addPath(0, 1); // Main Gate - Admin Block
    campus.addPath(0, 2); // Main Gate - CS Department
    campus.addPath(1, 3); // Admin Block - Library
    campus.addPath(2, 4); // CS Department - Cafeteria
    campus.addPath(2, 5); // CS Department - Lab Block
    campus.addPath(4, 6); // Cafeteria - Auditorium

    campus.dfsTraversal(0);

    return 0;
}
