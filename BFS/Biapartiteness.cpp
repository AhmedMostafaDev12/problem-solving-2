#include<bits/stdc++.h>
using namespace std;

void fastIO(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}


vector<bool>vis;
vector<vector<int>>adjList;
vector<int>teams;
vector<int>cnt;
int n,m;
int q;

bool BFS(int node){
    queue<int> que;
    que.push(node);

    vis[node]= true;
    teams[node] = 1;
    cnt[teams[node]] ++;

    while(!que.empty()){
        int curr = que.front();
        que.pop();

        for(auto c:adjList[curr]){
           if(!vis[c]){
                que.push(c);
                vis[c] = true;
                teams[c] = 3-teams[curr];
                cnt[teams[c]] ++;
            }

            else if((teams[c]==teams[curr])) return false;
        }
    }
    return true;
}

void solve(){
    cin>>q;
    int t; cin >> t;
    for (int test = 1; test <= t; test++) {
        cin>>n>>m;
        vis.assign(n+1,false);
        teams.assign(n+1,0);
        adjList.assign(n+1,{});
        cnt.assign(3,0);
        for(int i =1;i<=m;i++){
            int u,v;
            cin>>u>>v;
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }

    // the graph could be multiple components so we should iterate through 
    //each node 
    bool flag = true;
    for(int i =1;i<=n;i++){
        if(!vis[i])flag =flag && BFS(i);
    }
    if(flag){
        cout<<"Scenario #"<<test<<":"<<endl;
        cout<<"No Suspicious bugs found!"<<endl;}
    else{
        cout<<"Scenario #"<<test<<":"<<endl;
        cout<<"Suspicious bugs found!"<<endl;}
    }
    
}


int main(){
    fastIO();
    solve();
}