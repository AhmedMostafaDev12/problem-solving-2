#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;

void palmer() {
  int n,m;
  cin>>n>>m;
  vector<int> v(m);
  for(int i = 0; i < m; i++) {
    cin >> v[i];
  }
  sort(v.begin(), v.end());
  int min_diff = LLONG_MAX;

  for(int i =0;i<= m-n ;i++) {
    int diff = v[i+n-1] - v[i];
    min_diff = min(min_diff, diff);
  }

  cout << min_diff << endl;
}
signed main() {
    Sonic
    palmer();
    return 0;
}