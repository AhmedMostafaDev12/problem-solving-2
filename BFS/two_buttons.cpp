#include<bits/stdc++.h>
using namespace std;

void fastIO(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}

int n,m;
map<int,int>adjList,vis;

int BFS(int start){
    queue<pair<int,int>>que;
    que.push({start,0});
    vis[start] = 1;
    

    while(!que.empty()){
        int curr = que.front().first;
        int lvl = que.front().second;
        que.pop();

        if (curr == m) return lvl;

        if(curr >1 && !vis[curr -1]){
            que.push({curr-1,lvl+1});
            vis[curr -1] = 1;
        }

        if(curr < n && !vis[2*curr]){
            que.push({2*curr,lvl+1});
            vis[2*curr] = 1;
        }

    }
    return 0;
}

int main(){
    fastIO();
    cin>>n>>m;
    cout<<BFS(n)<<endl;
}
