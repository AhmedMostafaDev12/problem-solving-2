#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;    



void palmer() {
    int n;
    cin >> n;
    set<string> s;
    while(n--){
        string name;
        cin >> name;
        if(s.find(name) != s.end()) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
        s.insert(name);
        
    }
}
signed main() {
    Sonic
    palmer();
    return 0;
}