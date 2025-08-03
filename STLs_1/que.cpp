#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;

void palmer() {
    queue<int> que;
    que.push(1); // Push an element onto the queue
    que.push(2); // Push another element onto the queue
    que.push(3); // Push yet another element onto the queue
    while(!que.empty()) {
        cout<<que.front() << " ";
        que.pop(); // Remove the front element from the queue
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