#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    int numBuildings;
    string buildings[5];
    vector<int> adj[5];

    void dfs(int node, bool visited[]) {
        visited[node] = true;
        for (int i = 0; i < (int)adj[node].size(); i++) {
            int neighbor = adj[node][i];
            if (!visited[neighbor]) {
                dfs(neighbor, visited);
            }
        }
    }

public:
    Graph() {
        numBuildings = 5;
        buildings[0] = "Main Gate";
        buildings[1] = "Science Block";
        buildings[2] = "Library";
        buildings[3] = "Hostel";
        buildings[4] = "Sports Complex";
    }

    void addWalkway(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bool isConnected() {
        bool visited[5];
        for (int i = 0; i < numBuildings; i++) {
            visited[i] = false;
        }

        dfs(0, visited);

        for (int i = 0; i < numBuildings; i++) {
            if (!visited[i]) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Graph campus;

    campus.addWalkway(0, 1); // Main Gate - Science Block
    campus.addWalkway(1, 2); // Science Block - Library
    campus.addWalkway(2, 3); // Library - Hostel
    // Sports Complex (4) is not connected

    cout << "University Building Connectivity Check:\n";
    cout << "-------------------------------------\n";
    if (campus.isConnected()) {
        cout << "The campus graph is CONNECTED." << endl;
    } else {
        cout << "The campus graph is DISCONNECTED." << endl;
    }

    return 0;
}
