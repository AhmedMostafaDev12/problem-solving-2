#include<bits/stdc++.h>
using namespace std;
#define Sonic ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int long long
const int mod = 1e9 + 7;        
void palmer() {
    int n;
    cin >> n;
    vector<vector<string>> v(n,vector<string>(4));
    map<string ,int> count_1;
    map<string,int> count_2;
    map<string,int> count_3;
    map<string,int> count_4;
    
    for(int i = 0; i < n; i++) {
        cin >> v[i][0] >> v[i][1] >> v[i][2] >> v[i][3];
        count_1[v[i][0]]++;
        count_2[v[i][1]]++;
        count_3[v[i][2]]++;
        count_4[v[i][3]]++;
    }
    
   if ((count_1["yes"] == 0 || count_1["yes"] == n) && 
       (count_2["yes"] == 0 || count_2["yes"] == n) && 
       (count_3["yes"] == 0 || count_3["yes"] == n) && 
       (count_4["yes"] == 0 || count_4["yes"] == n)) {
        cout << "Empedocles was right" << endl;
    } else {
        cout << "you were right" << endl;
    }
    
}
signed main() {
    Sonic
    palmer();
    return 0;
}