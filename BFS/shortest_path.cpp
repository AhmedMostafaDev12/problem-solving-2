#include<bits/stdc++.h>
using namespace std;

void fastIO(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}


vector<vector<int>>adjList;
vector<int>lvl;
vector<bool>vis;
vector<int>parent;
queue<int>que;

int n,m;


void BFS(int node){

    que.push(node);
    vis[node]= true;
    lvl[node] = 0;
    parent[node] = -1;

    while(!que.empty()){
        int curr = que.front();
        que.pop();

        for(auto ch : adjList[curr]){
            if(!vis[ch]){
                que.push(ch);
                vis[ch]= true;
                lvl[ch] = lvl[curr] +1;
                parent[ch] = curr;
            }
        }
    }
}


void solve(){
    cin>>n>>m;
    lvl.assign(n+1,-1);
    vis.assign(n+1,false);
    parent.resize(n+1);
    adjList.assign(n+1,{});
    for(int i =1;i<=m;i++){
        int u,v;
        cin>>u>>v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    BFS(1);
    if(!vis[n]){
        cout<<"IMPOSSIBLE";
        return;
    }
    stack<int> shortest_path;
    int curr = n;
    cout<<lvl[n]+1<<endl;
    while(curr != -1){
        shortest_path.push(curr);
        curr = parent[curr];
    }


    while(!shortest_path.empty()){
        curr = shortest_path.top();
        shortest_path.pop();
        cout<<curr<<" ";
    }
}

int main(){
fastIO();
solve();
}