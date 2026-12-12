#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
private:
    int numUsers;
    string users[7];
    vector<int> adj[7];

public:
    Graph() {
        numUsers = 7;
        users[0] = "Ali";
        users[1] = "Sara";
        users[2] = "Usman";
        users[3] = "Ayesha";
        users[4] = "Bilal";
        users[5] = "Hina";
        users[6] = "Zain";
    }

    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void bfsLevels(int startUser) {
        bool visited[7];
        for (int i = 0; i < numUsers; i++) {
            visited[i] = false;
        }

        queue<int> q;
        visited[startUser] = true;
        q.push(startUser);

        int level = 0;
        cout << "Friends at Different Levels starting from " << users[startUser] << ":\n";
        cout << "---------------------------------------------------\n";

        while (!q.empty()) {
            int levelSize = q.size();
            cout << "Level " << level << ": ";

            for (int i = 0; i < levelSize; i++) {
                int current = q.front();
                q.pop();
                cout << users[current] << " ";

                for (int j = 0; j < (int)adj[current].size(); j++) {
                    int neighbor = adj[current][j];
                    if (!visited[neighbor]) {
                        visited[neighbor] = true;
                        q.push(neighbor);
                    }
                }
            }
            cout << endl;
            level++;
        }
    }
};

int main() {
    Graph social;

    social.addFriendship(0, 1); // Ali - Sara
    social.addFriendship(0, 2); // Ali - Usman
    social.addFriendship(1, 3); // Sara - Ayesha
    social.addFriendship(1, 4); // Sara - Bilal
    social.addFriendship(2, 5); // Usman - Hina
    social.addFriendship(4, 6); // Bilal - Zain

    social.bfsLevels(0);

    return 0;
}
