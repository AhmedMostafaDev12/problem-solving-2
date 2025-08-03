#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;
void palmer() {
    int n; cin >> n;
    vector<int> v(n);
    for(int i = 0; i < n; i++) {
        cin >> v[i]; // Input each element of the vector
    }
    priority_queue<int , vector<int>, greater<int>> pq; // min-heap priority queue
    // Using a min-heap to always keep the smallest element at the top
    for(int i = 0; i < n; i++) {
        pq.push(v[i]); 
        int temp = pq.top() *5;
        pq.pop();
        pq.push(temp); // Push the modified element back into the priority queue
    }
    int sum=0;
    while(!pq.empty()) {
        sum += pq.top(); // Sum up the elements in the priority queue
        pq.pop(); // Remove the top element from the priority queue
    }
    cout << sum << endl; // Output the final sum
}

signed main() {
// #ifndef ONLINE_JUDGE
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);          
// #endif
    Sonic
    palmer();
}