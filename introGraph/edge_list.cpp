#include<iostream>
#include<vector>
#include<set>

using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;

    set<pair<int,int>>edge_list;
    for(int i=0;i<m;i++){
        int u,v;cin>>u>>v;
        edge_list.insert({u,v});
        edge_list.insert({u,v});
    } 
    int q;cin>>q;
    while(q--){
        int u, v;cin>>u>>v;
        // using O(log n) to find the vertex 
        if(edge_list.find({u,v}) != edge_list.end()) cout<<"yes"<<endl;
        else cout<<"No"<<endl;
    }
    
}

int main(){
    solve();
}