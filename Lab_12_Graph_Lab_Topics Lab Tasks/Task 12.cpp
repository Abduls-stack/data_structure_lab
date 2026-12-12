#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
private:
    int numDepartments;
    string departments[7];
    vector<int> adj[7];

public:
    Graph() {
        numDepartments = 7;
        departments[0] = "Reception";
        departments[1] = "Emergency";
        departments[2] = "OPD";
        departments[3] = "Pharmacy";
        departments[4] = "Radiology";
        departments[5] = "Laboratory";
        departments[6] = "ICU";
    }

    void addPath(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void bfsNavigation(int startDept) {
        bool visited[7];
        for (int i = 0; i < numDepartments; i++) {
            visited[i] = false;
        }

        queue<int> q;
        visited[startDept] = true;
        q.push(startDept);

        cout << "Hospital Department Visiting Order (BFS from " << departments[startDept] << "):\n";
        cout << "------------------------------------------------------------\n";

        while (!q.empty()) {
            int current = q.front();
            q.pop();
            cout << departments[current];

            for (int i = 0; i < (int)adj[current].size(); i++) {
                int neighbor = adj[current][i];
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }

            if (!q.empty()) {
                cout << " -> ";
            }
        }
        cout << endl;
    }
};

int main() {
    Graph hospital;

    hospital.addPath(0, 1); // Reception - Emergency
    hospital.addPath(0, 2); // Reception - OPD
    hospital.addPath(1, 6); // Emergency - ICU
    hospital.addPath(2, 3); // OPD - Pharmacy
    hospital.addPath(2, 4); // OPD - Radiology
    hospital.addPath(4, 5); // Radiology - Laboratory

    hospital.bfsNavigation(0); // Start from Reception

    return 0;
}
