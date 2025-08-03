#include <bits/stdc++.h>
using namespace std;

void fastIO() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}

vector<vector<int>> adj;
vector<int> dist;
queue<int> que;
int n;
vector<int> a;

void BFS() {
    for (int i = 1; i <= n; i++) {
        if ((i - a[i] >= 1 && a[i - a[i]] % 2 != a[i] % 2) ||
            (i + a[i] <= n && a[i + a[i]] % 2 != a[i] % 2)) {
            dist[i] = 1;
            que.push(i);
        }
    }

    while (!que.empty()) {
        int curr = que.front();
        que.pop();
        for (auto c : adj[curr]) {
            if (dist[c] == -1) {
                dist[c] = dist[curr] + 1;
                que.push(c);
            }
        }
    }
}

void solve() {
    cin >> n;
    a.resize(n + 1);
    adj.resize(n + 1);
    dist.assign(n + 1, -1);

    for (int i = 1; i <= n; i++) cin >> a[i];

    for (int i = 1; i <= n; i++) {
        // Each move is an edge in the graph
        if (i - a[i] >= 1) adj[i - a[i]].push_back(i);
        if (i + a[i] <= n) adj[i + a[i]].push_back(i);
    }

    BFS();

    for (int i = 1; i <= n; i++) {
        cout << dist[i] << " ";
    }
    
}

int main() {
    fastIO();
    solve();
    return 0;
}
