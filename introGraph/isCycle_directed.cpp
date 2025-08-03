#include<iostream>
#include<vector>


using namespace std;
vector<vector<int>>adj,comps;
vector<int>vis;
vector<int>temp;
bool is_cyclic =0;


void DFS(int u ){
    // visited and in recursion stack
    vis[u] =2;
    for(auto v : adj[u]){
        // not visited 
        if(!vis[v]){
            DFS(v);
        }
        //retrun to it while it is visited and in recursion stack 
        else if (vis[v] == 2){
            // okay it is cyclic 
            is_cyclic = 1;
        }
    }
    // it is out of recursion stack but visited so we do nothing within it 
    vis[u] =1;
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
    }


}



int main(){
    solve();
    DFS(1);
    cout<<((is_cyclic)?"YES":"NO")<<endl;
}