#include<iostream>
#include<vector>
#include<string>

using namespace std;

vector<vector<int>>vis;
vector<string> board;
int n,m;
int dx[4] ={1,-1,0,0};
int dy[4] ={0,0,1,-1};

void DFS(int i ,int j){
    vis[i][j] =1;
    for(int k=0;k<4;k++){
        int newI = i + dx[k];
        int newJ = j + dy[k];
        //check if it is a valid cell
        if (newI >=0 && newI <n && newJ >= 0 && newJ < m){
            //check if it is dot 
            if(!vis[newI][newJ] && board[newI][newJ] == '.'){
                DFS(newI , newJ);
            }
        }
    }
}


void solve(){
    cin>>n>>m;
    // if you defined a vector outside the function you shold resize it 
    vis.assign(n,vector<int>(m,0));
    board.assign(n,"");
    // each row is a string you take it once c++ lol 
    for(int i=0;i<n;i++){
        cin>>board[i];
    }
    int ans =0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!vis[i][j] && board[i][j] == '.'){
                ans ++;
                DFS(i,j);
            }
        }
    }
    cout << ans << endl;  
}


int main(){
    solve();
}