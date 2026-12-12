#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    int numBuildings;
    string buildings[5];
    vector<int> adj[5];

public:
    Graph() {
        numBuildings = 5;
        buildings[0] = "Admin Block";
        buildings[1] = "CS Department";
        buildings[2] = "Library";
        buildings[3] = "Cafeteria";
        buildings[4] = "Auditorium";
    }

    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayRoads() {
        cout << "University Campus Road Network:\n";
        cout << "-------------------------------\n";
        for (int i = 0; i < numBuildings; i++) {
            cout << buildings[i] << " has roads to: ";
            if (adj[i].empty()) {
                cout << "None";
            } else {
                for (int j = 0; j < (int)adj[i].size(); j++) {
                    cout << buildings[adj[i][j]];
                    if (j < (int)adj[i].size() - 1) {
                        cout << ", ";
                    }
                }
            }
            cout << endl;
        }
    }
};

int main() {
    Graph campus;

    campus.addRoad(0, 1); // Admin Block - CS Department
    campus.addRoad(0, 2); // Admin Block - Library
    campus.addRoad(1, 3); // CS Department - Cafeteria
    campus.addRoad(2, 3); // Library - Cafeteria
    campus.addRoad(3, 4); // Cafeteria - Auditorium

    campus.displayRoads();

    return 0;
}
