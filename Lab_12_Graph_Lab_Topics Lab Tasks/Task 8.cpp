#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    int numCities;
    string cities[7];
    vector<int> adj[7];

    void dfs(int node, bool visited[]) {
        visited[node] = true;
        cout << cities[node] << " ";
        for (int i = 0; i < (int)adj[node].size(); i++) {
            int neighbor = adj[node][i];
            if (!visited[neighbor]) {
                dfs(neighbor, visited);
            }
        }
    }

public:
    Graph() {
        numCities = 7;
        cities[0] = "Lahore";
        cities[1] = "Gujranwala";
        cities[2] = "Sialkot";
        cities[3] = "Karachi";
        cities[4] = "Hyderabad";
        cities[5] = "Quetta";
        cities[6] = "Gwadar";
    }

    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayComponents() {
        bool visited[7];
        for (int i = 0; i < numCities; i++) {
            visited[i] = false;
        }

        int count = 0;
        cout << "City Transportation Networks:\n";
        cout << "-----------------------------\n";
        for (int i = 0; i < numCities; i++) {
            if (!visited[i]) {
                count++;
                cout << "Network " << count << ": ";
                dfs(i, visited);
                cout << endl;
            }
        }
        cout << "Total number of connected networks: " << count << endl;
    }
};

int main() {
    Graph transport;

    // Network 1: Lahore, Gujranwala, Sialkot
    transport.addRoad(0, 1);
    transport.addRoad(1, 2);

    // Network 2: Karachi, Hyderabad
    transport.addRoad(3, 4);

    // Network 3: Quetta, Gwadar
    transport.addRoad(5, 6);

    transport.displayComponents();

    return 0;
}
