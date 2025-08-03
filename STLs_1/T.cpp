#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;
void palmer() {
    int n;
    cin >> n;
    
    vector<vector<pair<double,double>>> v(n);
    priority_queue<pair<double, int>> pq;
    // Read all rectangles
    for(int i = 0; i < n; i++) {
       for(int j = 0; j < 4; j++) {
            double x, y;
            cin >> x >> y;
            v[i].push_back({x, y}); 
        }
        double area = abs(v[i][1].first - v[i][0].first) * abs(v[i][2].second - v[i][0].second);
        pq.push({area, i});

    }

    while(!pq.empty()) {
        int id = pq.top().second;
        pq.pop();

        for(int j = 0; j < 4; j++) {
            cout << v[id][j].first << " " << v[id][j].second << endl;
        }
        cout << endl; // Print a newline after each rectangle
    }
}
signed main() {
    // #ifndef ONLINE_JUDGE
    //     freopen("input.txt", "r", stdin);
    //     freopen("output.txt", "w", stdout);
    // #endif
    Sonic
    palmer();
    return 0;
}