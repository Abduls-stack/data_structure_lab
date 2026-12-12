#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    int numRouters;
    string routers[6];
    vector<int> adj[6];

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
        numRouters = 6;
        routers[0] = "Router-1";
        routers[1] = "Router-2";
        routers[2] = "Router-3";
        routers[3] = "Router-4";
        routers[4] = "Router-5";
        routers[5] = "Router-6";
    }

    void addLink(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void checkReachability() {
        bool visited[6];
        for (int i = 0; i < numRouters; i++) {
            visited[i] = false;
        }

        dfs(0, visited);

        bool allReachable = true;
        for (int i = 0; i < numRouters; i++) {
            if (!visited[i]) {
                allReachable = false;
                cout << routers[i] << " is NOT reachable from " << routers[0] << "." << endl;
            }
        }

        if (allReachable) {
            cout << "Every router is reachable in the internet network." << endl;
        } else {
            cout << "Not all routers are reachable." << endl;
        }
    }
};

int main() {
    Graph internet;

    internet.addLink(0, 1); // Router-1 - Router-2
    internet.addLink(1, 2); // Router-2 - Router-3
    internet.addLink(2, 3); // Router-3 - Router-4
    internet.addLink(3, 4); // Router-4 - Router-5
    internet.addLink(4, 5); // Router-5 - Router-6

    cout << "Internet Network Connectivity Check:\n";
    cout << "------------------------------------\n";
    internet.checkReachability();

    return 0;
}
