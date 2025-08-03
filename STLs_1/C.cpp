#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;        

void palmer() {
  int n;
  cin >> n;
    vector<vector<int>> v(n,vector<int>(3));
    map<int ,int> count_x;
    map<int ,int> count_y;
    map<int ,int> count_z;
    
    for(int i = 0;i<n;i++){
        cin>>v [i][0] >> v[i][1] >> v[i][2];
        count_x[v[i][0]]++;
        count_y[v[i][1]]++;
        count_z[v[i][2]]++;
    }
    for(int i = 0; i < n; i++) {
        int x = v[i][0];
        int y = v[i][1];
        int z = v[i][2];
        cout << count_x[x] -1 << " " << count_y[y]-1<< " " << count_z[z]-1 << endl;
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