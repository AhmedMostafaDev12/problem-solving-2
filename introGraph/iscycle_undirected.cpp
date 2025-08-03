#include<iostream>
#include<vector>


using namespace std;
vector<vector<int>>adj,comps;
vector<bool>vis;
vector<int>temp;
bool is_cyclic =0;


void DFS(int u ,int p){
    vis[u] =1;
    temp.push_back(u);
    for(auto v : adj[u]){
        if (p == v) continue;
        if(!vis[v]){
            DFS(v,u);
        }
        else is_cyclic = 1;
    }
    
}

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



int main(){
    solve();
    DFS(1,1);
    cout<<((is_cyclic)?"YES":"NO")<<endl;
}