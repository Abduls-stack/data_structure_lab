#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
private:
    int numUsers;
    string users[5];
    vector<int> adj[5];

public:
    Graph() {
        numUsers = 5;
        users[0] = "Ali";
        users[1] = "Sara";
        users[2] = "Usman";
        users[3] = "Ayesha";
        users[4] = "Bilal";
    }

    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayFriendships() {
        cout << "Social Media Friendship Network:\n";
        cout << "--------------------------------\n";
        for (int i = 0; i < numUsers; i++) {
            cout << users[i] << " is friends with: ";
            if (adj[i].empty()) {
                cout << "No friends";
            } else {
                for (int j = 0; j < (int)adj[i].size(); j++) {
                    cout << users[adj[i][j]];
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
    Graph g;

    g.addFriendship(0, 1); // Ali - Sara
    g.addFriendship(0, 2); // Ali - Usman
    g.addFriendship(1, 3); // Sara - Ayesha
    g.addFriendship(2, 4); // Usman - Bilal
    g.addFriendship(3, 4); // Ayesha - Bilal

    g.displayFriendships();

    return 0;
}
