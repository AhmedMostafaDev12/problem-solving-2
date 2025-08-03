#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;

// the main difference between stack and queue and deque is that deque allows random access using the index
// and it allows insertion and deletion from both ends, making it more flexible than a queue or stack.
void palmer() {
    deque<int> deq;
    deq.push_back(1); // Push an element to the back of the deque
    deq.push_front(2); // Push an element to the front of the deque
    deq.push_back(3); // Push another element to the back of the deque
    while(!deq.empty()) {
        cout << deq.front() << " "; // Print the front element of the
        cout << deq.back(); // Print the back element of the deque
        deq.pop_front(); // Remove the front element from the deque
        deq.pop_back(); // Remove the back element from the deque
    }

    deque<int> deq2;
    deq2.push_back(4); // Push an element to the back of the second deque
    deq2.push_front(5); // Push an element to the front of the second deque
    deq2.push_back(6); // Push another element to the back of the second deque
    for(int i =0;i<deq2.size();i++) {
        cout << deq2[i] << " "; // Access elements using index
    }
    //output [5, 4, 6]
    // the index starts from the front of the deque
    // so deq2[0] is the front element, deq2[1] is the second element, and deq2[2] is the back element
}

int signed main() {
// #ifndef ONLINE_JUDGE
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
// #endif
    Sonic
    palmer();
}
// Note: The deque allows insertion and deletion from both ends, making it more flexible than a queue or stack.
// It is implemented as a double-ended queue, which can be useful for certain algorithms and data structures.