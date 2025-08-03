#include<iostream>
#include<set>
#include<vector>

using namespace std;

set<int>forbidden;

void solve(){
    int n,m;
    cin>>n>>m;

    for(int i =0;i<m;i++){
        int u ,v;
        cin>>u>>v;
        forbidden.insert(u);
        forbidden.insert(v);
    }
    cout<<n-1<<endl;
    for(int i =1;i<=n;i++){
        if(forbidden.find(i)==forbidden.end()){
            for(int j=1;j<=n;j++){
                if(j != i){
                    cout<<i<<" "<<j<<endl;
                }
            }
            break;
        }
    }
}


int main(){
    solve();
}
