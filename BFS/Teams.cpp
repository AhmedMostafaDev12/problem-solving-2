#include<bits/stdc++.h>
using namespace std;

void fastIO(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}

queue<int> que;
vector<bool>vis;
vector<vector<int>>adjList;
vector<int>teams;
int n,m;

bool BFS(int node){
    que.push(node);

    vis[node]= true;
    teams[node] = 1;

    while(!que.empty()){
        int curr = que.front();
        que.pop();

        for(auto c:adjList[curr]){
           if(!vis[c]){
                que.push(c);
                vis[c] = true;
                teams[c] = 3-teams[curr];
            }

            else if((teams[c]==teams[curr])) return false;
        }
    }
    return true;
}

void solve(){
    cin>>n>>m;
    vis.assign(n+1,false);
    teams.assign(n+1,0);
    adjList.assign(n+1,{});
    for(int i =1;i<=m;i++){
        int u,v;
        cin>>u>>v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

// the graph could be multiple components so we should iterate through 
//each node 
for(int i =1;i<=n;i++){
    if(!vis[i]){
        if(!BFS(i)) 
        {
            cout<<"IMPOSSIBLE"<<endl;
            return ;
        }
    }


}
for (int i = 1; i <= n; i++) {
        cout << teams[i] << " ";
    }
   
}

int main(){
    fastIO();
    solve();
}