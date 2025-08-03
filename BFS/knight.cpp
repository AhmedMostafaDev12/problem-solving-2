#include<bits/stdc++.h>
using namespace std;

void fastIO(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}

int dx[8] = {2,2,-2,-2,1,1,-1,-1};
int dy[8] = {1,-1,1,-1,2,-2,2,-2};
string from,to;
vector<vector<int>>vis,dist;
map<char,int>mp;

bool valid(int x,int y){
    return (x>=1 && x<=8 && y>=1 && y<=8 && !vis[x][y]);
}

int BFS(int x1,int y1,int x2,int y2){
    vis.assign(9,vector<int>(9,0));
    dist.assign(9,vector<int>(9,0));
    queue<pair<int,int>>que;
    que.push({x1,y1});
    vis[x1][y1] =1;
    dist[x1][y1] =0;

    while(!que.empty()){
        auto[x,y]= que.front();
        
        que.pop();
        for(int k=0;k<8;k++){
            int nx = x + dx[k] ,ny = y + dy[k];
            if(valid(nx,ny)){
                vis[nx][ny] =1;
                dist[nx][ny] = dist[x][y] +1;
                que.push({nx,ny});
            }
        }
    }
    return dist[x2][y2];
}


void solve(){
    
    int curr =1;
    for(char c ='a';c<='h';c++){
        mp[c] =curr;
        curr++;}

    curr =1;
    for(char c='1';c<='8';c++){
        mp[c] =curr;
        curr++;}

    while(cin>>from>>to){
        int x1=mp[from[0]] ,y1=mp[from[1]];
        int x2=mp[to[0]] ,y2=mp[to[1]];

        int res = BFS(x1,y1,x2,y2);
        cout<<"To get from " << from << " to " << to << " takes " << res << " knight moves.\n";
    }
}

int main(){
    fastIO();
    solve();
}