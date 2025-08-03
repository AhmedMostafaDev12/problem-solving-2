#include<iostream>
#include<vector>
#include<algorithm>
#include<utility>
#define Sonic ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
#define int long long
using namespace std;
signed main() {
    int n; cin >> n;
    vector<pair<int,int>> cord(n);
    for(int i=0;i<n;i++){
        cin >> cord[i].second >> cord[i].first;
    }
    sort(cord.rbegin() , cord.rend()) ;
    for(auto X : cord){
        cout<< X.second << " "<<X.first <<endl;
    }

}