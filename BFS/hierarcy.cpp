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
vector<int>path,indegree,lvl,parent;
int n,k;

void BFS(int node){
    
        que.push(node);
        vis[node] = 1;
        path.push_back(0);
    while(!que.empty()){
        int curr = que.front();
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
    cin>>n>>k;
    vis.assign(n+1,false);
    parent.resize(n+1);
    indegree.resize(n+1);
    adjList.assign(n+1,{});
    for(int i =1;i<=k;i++){
        int t,u;
        cin>>t;
        while(t--){
            cin>>u;
            adjList[i].push_back(u);
            indegree[u]++;}
    }

    int boss = 0;
    for(int i =1;i<=k;i++){
        if(indegree[i]==0)  boss = i;
    }
    for(int i =1;i<=n;i++){
        if(!indegree[i] && i != boss){
            adjList[boss].push_back(i);
            indegree[i]++;
        }
    }

    BFS(boss);

    for(int i =1;i<=n;i++){
        parent[path[i]] = path[i-1];
    }
    for (int i = 1; i <= n; ++i) {
        cout << parent[i] << '\n';
    }

}

int main(){
    fastIO();
    solve();
}