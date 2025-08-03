#include<bits/stdc++.h>
using namespace std;

void fastIO(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}

queue<int> que;
vector<bool>vis;
vector<int>lvl;
vector<vector<int>>adjList;
vector<int>traversal;

void BFS(int node,int n){
    vis.assign(n+1,false);
    lvl.assign(n+1,-1);

    que.push(node);
    vis[node]= true;
    lvl[node] = 0;

    while(!que.empty()){
        int curr = que.front();
        que.pop();

        traversal.push_back(curr);
        for(auto c:adjList[curr]){
           if(!vis[c]){
                que.push(c);
                vis[c] = true;
                lvl[c] = lvl[curr] +1;
            }
        }
    }
}

void solve(){
    int n,m;
    cin>>n>>m;
    adjList.assign(n+1,{});
    for(int i =1;i<=m;i++){
        int u,v;
        cin>>u>>v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    BFS(1,n);
    for(auto i :traversal){
        cout<<i<<" ";
    }
}

int main(){
    fastIO();
    solve();
}