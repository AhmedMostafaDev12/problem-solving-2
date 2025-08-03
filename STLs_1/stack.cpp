#include <bits/stdc++.h>

using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long

const int mod = 1e9 + 7;

void palmer() {
    stack<int> st;
    st.push(1); // Push an element onto the stack
    st.push(2); // Push another element onto the stack
    st.push(3); // Push yet another element onto the stack
    while(!st.empty()) {
        cout<< st.top() << " "; // Print the top element of the stack
        st.pop(); // Remove the top element from the stack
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