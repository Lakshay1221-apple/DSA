#include <iostream>
#include <vector>
using namespace std;

void DFS(int node , vector<int> adj[], vector<bool>& visited){

    visited[node] = true;

    cout << node << " ";

    for(int neighbor : adj[node]){
        if(!visited[neighbor]){
            DFS(neighbor, adj, visited);
        }
    }
};

int main() {

    int n = 7;

    vector<int> adj[7];

    // Add undirected edges
    adj[0].push_back(1);
    adj[0].push_back(2);

    adj[1].push_back(0);
    adj[1].push_back(3);
    adj[1].push_back(4);

    adj[2].push_back(0);
    adj[2].push_back(5);
    adj[2].push_back(6);

    adj[3].push_back(1);
    adj[4].push_back(1);

    adj[5].push_back(2);
    adj[6].push_back(2);

    vector<bool> visited(n, false);

    cout << "DFS Traversal: ";

    DFS(0, adj, visited);

    return 0;
}



