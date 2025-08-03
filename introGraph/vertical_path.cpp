#include <bits/stdc++.h>
using namespace std;

void fastio() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}

vector<vector<int>> adj; 
vector<bool> visited;    
vector<int> path;        


void dfs(int node) {
    if (visited[node]) return;  
    visited[node] = true;
    path.push_back(node);  
    
    for (int parent : adj[node]) { 
        dfs(parent);  
    }
}

void solve() {
    int n;
    cin >> n;
    
    vector<int> p(n + 1);
    adj.assign(n + 1, {}); 
    visited.assign(n + 1, false);
    
    int root = -1;
    vector<int> child_count(n + 1, 0); 

    for (int i = 1; i <= n; i++) {
        cin >> p[i];
        if (p[i] == i) {
            root = i;  // Identify the root
        } else {
            adj[i].push_back(p[i]); 
            child_count[p[i]]++;    // Count children
        }
    }

    vector<vector<int>> paths; 

    
    for (int i = 1; i <= n; i++) {
        if (child_count[i] == 0 && !visited[i]) {
            path.clear();
            dfs(i);
            reverse(path.begin(), path.end()); 
            paths.push_back(path);
        }
    }

    
    cout << paths.size() << "\n";
    for (auto &path : paths) {
        cout << path.size() << "\n";
        for (int node : path) cout << node << " ";
        cout << "\n";
    }
    cout << "\n";
}

int main() {
    fastio();
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
