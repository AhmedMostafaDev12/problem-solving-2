#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;


// Priority Queue (Max-Heap) 
// always place the largest element at the top 
void palmer() {
  priority_queue<int> pq; // Max-heap by default
  pq.push(1); // Push an element onto the priority queue
  pq.push(3); // Push another element onto the priority queue
  pq.push(2); // Push yet another element onto the priority queue 
  pq.push(4); // Push one more element onto the priority queue  
  while(!pq.empty()){
    cout << pq.top() << " "; // Print the top element of the priority queue
    pq.pop(); // Remove the top element from the priority queue
  }

  //min-heap
  priority_queue<int ,vector<int>, greater<int>>min_pq; // Min-heap
}

signed main() {
// #ifndef ONLINE_JUDGE
//     freopen("input.txt", "r", stdin);            
//     freopen("output.txt", "w", stdout);
// #endif
  Sonic
  palmer();
}