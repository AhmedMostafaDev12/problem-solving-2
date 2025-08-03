#include<iostream>
#include<vector>
#include<set>

using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;
    // empty vecor of vectors with n+1 vectors inside
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v;cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for(int i=1;i<=n;i++){
        cout<<i<<":";
        
        for(auto u:adj[i]){
            cout<< u  <<" ";
        }
        cout<<"\n";
    }
}

int main(){
    solve();
}


