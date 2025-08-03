#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;    

void palmer() {
    int n;
    cin >> n;
   int p;cin>>p;
   set<int>s;
   for(int i =0;i<p;i++) {
        int x;cin>>x;
        s.insert(x);
   }
   int q;cin>>q;
   for(int i =0;i<q;i++) {
        int x;cin>>x;
        s.insert(x);
   }
   if(s.size() == n) {
       cout << "I become the guy." << endl;
   } else {
       cout << "Oh, my keyboard!" << endl;
   }
}
signed main() {
    Sonic
    palmer();
    return 0;
}