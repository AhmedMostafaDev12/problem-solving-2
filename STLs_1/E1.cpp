#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;
void palmer() {

    int t;
    cin >> t; 
    while(t--){
        int n;cin>>n;
        deque<int> deq;
        int x; cin >> x;
        deq.push_front(x); 
        for(int i = 1; i < n; i++) {
         cin >> x; 
         if(x < deq.front()) {
             deq.push_front(x); // Push to the front if x is less than the front element
         } else {
             deq.push_back(x); // Otherwise, push to the back
         }
    }
    for(int i=0;i< deq.size(); i++) {
             cout << deq[i] << " "; // Print the current state of the deque
         }
     cout << endl;
}
}

signed main() {
// #ifndef ONLINE_JUDGE
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
// #endif
    Sonic
    palmer();
}