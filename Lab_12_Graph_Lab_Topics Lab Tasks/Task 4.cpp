#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    int numCities;
    string cities[5];
    vector<int> adj[5];

public:
    Graph() {
        numCities = 5;
        cities[0] = "Lahore";
        cities[1] = "Islamabad";
        cities[2] = "Karachi";
        cities[3] = "Multan";
        cities[4] = "Peshawar";
    }

    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayConnectedCities() {
        cout << "City Road Network (Adjacency List):\n";
        cout << "-----------------------------------\n";
        for (int i = 0; i < numCities; i++) {
            cout << cities[i] << " -> ";
            for (int j = 0; j < (int)adj[i].size(); j++) {
                cout << cities[adj[i][j]];
                if (j < (int)adj[i].size() - 1) {
                    cout << ", ";
                }
            }
            cout << endl;
        }
    }
};

int main() {
    Graph roadMap;

    roadMap.addRoad(0, 1); // Lahore - Islamabad
    roadMap.addRoad(0, 3); // Lahore - Multan
    roadMap.addRoad(1, 4); // Islamabad - Peshawar
    roadMap.addRoad(2, 3); // Karachi - Multan

    roadMap.displayConnectedCities();

    return 0;
}
