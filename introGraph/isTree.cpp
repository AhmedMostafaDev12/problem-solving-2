#include<iostream>
#include<vector>


using namespace std;
vector<vector<int>>adj,comps;
vector<bool>vis;
vector<int>temp;


void DFS(int u){
    vis[u] =1;
    temp.push_back(u);
    for(auto v : adj[u]){
        if(!vis[v]){
            DFS(v);
        }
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

    int ans =0;
    for(int i =1;i<=n;i++){
        if(!vis[i]){
            ans ++;
            DFS(i);
            comps.push_back(temp);
            temp.clear();
        }
    }
    if(ans ==1){
        cout<<((m == n-1)?"YES":"NO")<<endl;
    }
    else{
        cout<<((m == n-ans)?"YES":"NO")<<endl;
    }
}



int main(){
    solve();
    
}