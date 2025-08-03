#include <bits/stdc++.h>

using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long

const int mod = 1e9 + 7;

void palmer() {
    stack<char> st;
    string input;
    cin >> input; // Read the input string containing brackets
    char X;
    for(int i=0;i< input.size();i++){
        X = input[i];
        if(X == '('){
            st.push(X);
        } else if(X == ')') {
            if(!st.empty()) {
                st.pop();
            }
            else {
                cout << "No" << endl; // If stack is empty and we encounter a closing bracket, it's unbalanced
                return;
            }
        }
    }
    if(st.empty()) {
        cout << "Yes" << endl; // If stack is empty, brackets are balanced
    } else {
        cout << "No" << endl; // If stack is not empty, brackets are not balanced   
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