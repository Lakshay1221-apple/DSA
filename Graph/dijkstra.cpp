#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

void dijkstra(int source, vector<pair<int, int>> adj[], int n){

    vector<int> dist(n, INT_MAX);
    dist[source] = 0;

    priority_queue<
        pair<int , int>,
        vector<pair <int , int>>,
        greater<pair<int , int>>> pq;

    pq.push({0, source});

    while(!pq.empty()){

        int distance = pq.top().first;
        int node = pq.top().second;

        if(distance > dist[node]){
            continue;
        }

        for(auto edge : adj[node]){
            int neighbor = edge.first;
            int weight = edge.second;

            if(dist[node] + weight < dist[neighbor]){
                dist[neighbor] = dist[node] + weight;
                pq.push({dist[neighbor], neighbor});   
            }
        }
    }

    for(int i = 0; i < n; i++){
        cout << "Distance from source " << source << " to node " << i << " is: " << dist[i] << endl;
        if(dist[i] == INT_MAX){
            cout << "Node " << i << " is unreachable from source " << source << endl;
        } else {
            cout << "Shortest distance to node " << i << " is: " << dist[i] << endl;
        }
        cout << endl;
    }
};

int main() {

    int n = 5;

    vector<pair<int, int>> adj[5];

    // Undirected weighted graph
    adj[0].push_back({1, 4});
    adj[0].push_back({2, 1});

    adj[1].push_back({0, 4});
    adj[1].push_back({2, 2});
    adj[1].push_back({3, 1});
    adj[1].push_back({4, 7});

    adj[2].push_back({0, 1});
    adj[2].push_back({1, 2});
    adj[2].push_back({3, 5});

    adj[3].push_back({1, 1});
    adj[3].push_back({2, 5});
    adj[3].push_back({4, 3});

    adj[4].push_back({1, 7});
    adj[4].push_back({3, 3});

    dijkstra(0, adj, n);

    return 0;
}