#include<bits/stdc++.h>
using namespace std;

void fastIO(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}

priority_queue<int,vector<int>,greater<int>> que;
vector<bool>vis;
vector<vector<int>>adjList;
vector<int>path,indegree,lvl;
int n,m;

void BFS(){
    for(int node =1;node<=n;node++){
        if (indegree[node]==0){
            que.push(node);
            vis[node] = 1;
        }
    }
    
    while(!que.empty()){
        int curr = que.top();
        que.pop();
        path.push_back(curr);
        for(auto c:adjList[curr]){
            indegree[c]--;
            if(!vis[c]){
                if(indegree[c]==0){
                que.push(c);
                vis[c] = true;
            }
        }
    }
}
}

void solve(){
    cin>>n>>m;
    vis.assign(n+1,false);
    indegree.resize(n+1);
    adjList.assign(n+1,{});
    for(int i =1;i<=m;i++){
        int u,v;
        cin>>u>>v;
        adjList[u].push_back(v);
        indegree[v]++;
    }

    BFS();
    if(path.size()!=n){
        cout<<"Sandro fails.";
        return;}


for(auto x:path){
    cout<<x<<" ";
}
}

int main(){
    fastIO();
    solve();
}