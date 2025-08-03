#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;

vector<vector<int>> adj;
vector<bool> vis;
vector<int> coin;
vector<int> temp;

int DFS(int u) {
    vis[u] = true;
    int min_cost = coin[u];
    for (auto v : adj[u]) {
        if (!vis[v]) {
            min_cost = min(DFS(v),min_cost);
        }
    }
    return min_cost;
}

void solve() {
    int n, m;
    cin >> n >> m;

    // Resize vectors properly
    adj.assign(n + 1, {});
    vis.assign(n + 1, false);
    coin.assign(n + 1, 0); 

    // Read coin values
    for (int i = 1; i <= n; i++) {
        cin >> coin[i];
    }

    
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    
    long long  cost= 0;
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            cost += DFS(i); // Add coin value of the first node in the component
        }
    }

    cout << cost<< endl;
}

int main() {
    solve();
    return 0;
}
