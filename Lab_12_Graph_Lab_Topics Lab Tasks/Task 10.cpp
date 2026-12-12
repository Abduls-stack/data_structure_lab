#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    int numComputers;
    string computers[6];
    vector<int> adj[6];

    void recursiveDFS(int node, bool visited[]) {
        visited[node] = true;
        cout << computers[node] << " ";

        for (int i = 0; i < (int)adj[node].size(); i++) {
            int neighbor = adj[node][i];
            if (!visited[neighbor]) {
                recursiveDFS(neighbor, visited);
            }
        }
    }

public:
    Graph() {
        numComputers = 6;
        computers[0] = "PC-1";
        computers[1] = "PC-2";
        computers[2] = "PC-3";
        computers[3] = "PC-4";
        computers[4] = "PC-5";
        computers[5] = "PC-6";
    }

    void addConnection(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void exploreNetwork(int startNode) {
        bool visited[6];
        for (int i = 0; i < numComputers; i++) {
            visited[i] = false;
        }

        cout << "Recursive DFS Traversal Order starting from " << computers[startNode] << ":\n";
        recursiveDFS(startNode, visited);
        cout << endl;
    }
};

int main() {
    Graph network;

    network.addConnection(0, 1); // PC-1 - PC-2
    network.addConnection(0, 2); // PC-1 - PC-3
    network.addConnection(1, 3); // PC-2 - PC-4
    network.addConnection(1, 4); // PC-2 - PC-5
    network.addConnection(2, 5); // PC-3 - PC-6

    network.exploreNetwork(0);

    return 0;
}
