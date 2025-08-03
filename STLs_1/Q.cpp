#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;

void palmer() {
    int n;
    cin >> n;
    vector<int> v(n+1);
    vector<int> sorted_v;
    
    for(int i = 1; i <= n; i++) {
        int x; 
        cin >> x;          
        v[i] = x;
    }
    
    sorted_v = v;
    sort(sorted_v.begin() + 1, sorted_v.end());
    
    if (v == sorted_v) {
        cout << "yes" << endl;
        cout << "1 1" << endl;
        return;
    }
    
    int l = 1, r = n;
    
    // Find the first index where the elements differ
    while(l <= n && v[l] == sorted_v[l]) {
        l++;
    }
    
    // Find the last index where the elements differ
    while(r >= 1 && v[r] == sorted_v[r]) {
        r--;
    }
    
    // Create a test array to check if reversing works
    vector<int> test_v = v;
    reverse(test_v.begin() + l, test_v.begin() + r + 1);
    
    if(test_v == sorted_v) {
        cout << "yes" << endl;
        cout << l << " " << r << endl;
    }
    else {
        cout << "no" << endl;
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