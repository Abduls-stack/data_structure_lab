#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    int numUsers;
    string users[8];
    vector<int> adj[8];

    void dfs(int node, bool visited[]) {
        visited[node] = true;
        cout << users[node] << " ";
        for (int i = 0; i < (int)adj[node].size(); i++) {
            int neighbor = adj[node][i];
            if (!visited[neighbor]) {
                dfs(neighbor, visited);
            }
        }
    }

public:
    Graph() {
        numUsers = 8;
        users[0] = "Ali";
        users[1] = "Sara";
        users[2] = "Usman";
        users[3] = "Ayesha";
        users[4] = "Bilal";
        users[5] = "Hina";
        users[6] = "Zain";
        users[7] = "Omar";
    }

    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayConnectedComponents() {
        bool visited[8];
        for (int i = 0; i < numUsers; i++) {
            visited[i] = false;
        }

        int componentCount = 0;
        cout << "Separate Social Groups:\n";
        cout << "-----------------------\n";
        for (int i = 0; i < numUsers; i++) {
            if (!visited[i]) {
                componentCount++;
                cout << "Group " << componentCount << ": ";
                dfs(i, visited);
                cout << endl;
            }
        }
        cout << "Total number of social groups: " << componentCount << endl;
    }
};

int main() {
    Graph social;

    // Group 1: Ali, Sara, Usman
    social.addFriendship(0, 1);
    social.addFriendship(1, 2);

    // Group 2: Ayesha, Bilal, Hina
    social.addFriendship(3, 4);
    social.addFriendship(4, 5);

    // Group 3: Zain, Omar
    social.addFriendship(6, 7);

    social.displayConnectedComponents();

    return 0;
}
