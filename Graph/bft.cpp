#include <iostream>
#include <vector>
#include <queue>

using namespace std;

void BFS(int start , vector<int> adj[], int n){

    vector<bool> visited(n, false);
    queue<int> q;

    visited[start] = true;

    q.push(start);

    while(!q.empty()){

        int node = q.front();
        q.pop();

        cout << node << " ";

        for(int neighbor : adj[node]){
            if(!visited[neighbor]){
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}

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

    cout << "BFS Traversal: ";

    BFS(0, adj, n);
    
    return 0;
}



