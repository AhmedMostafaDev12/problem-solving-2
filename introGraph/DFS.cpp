#include<iostream>
#include<vector>
#include<set>

using namespace std;
vector<vector<int>>adj;
vector<bool>vis;
void solve(){
    int n,m;
    cin>>n>>m;
    // empty vecor of vectors with n+1 vectors inside
    adj.assign(n+1,{});
    vis.assign(n+1,0);
    for(int i=0;i<m;i++){
        int u,v;cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

}

void DFS(int u){
    vis[u] =1;
    cout<<u<<" ";
    for(auto v : adj[u]){
        if(!vis[v]){
            DFS(v);
        }
    }
}



int main(){
    solve();
    DFS(1);
}