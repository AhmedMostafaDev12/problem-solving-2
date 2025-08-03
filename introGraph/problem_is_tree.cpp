#include<bits/stdc++.h>
using namespace std;

void fastio(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}

map<int,vector<int>>adjList;
unordered_set<int>visited;
unordered_set<int>nodes_cnt;
map<int,int>in_degree;
bool is_cyclic = false;

void DFS(int node ,int parent){
    visited.insert(node);

    for(int child: adjList[node]){
        if(node == parent)continue;
        if(visited.find(node) != visited.end()){
            is_cyclic = true;
        }
        else {
            DFS(child,node);
        }
    }
}

bool is_tree(){
    if(nodes_cnt.empty()){
        return true;
    }

    int root_cnt =0;
    for(int node : nodes_cnt){
        if(in_degree.find(node) == in_degree.end()){
            root_cnt +=1;
        }
    }

    if(root_cnt != 1){
        return false;
    }

    visited.clear();
    nodes_cnt.clear();
    is_cyclic = false;
    int start_node = *nodes_cnt.begin();
    DFS(start_node,-1);

    return (visited.size() == nodes_cnt.size() && !is_cyclic);
}

void solve(){
    int u,v,t;
    t = 0;
    while(cin>>u>>v){
        if(u == -1 && v == -1){
            return ;
        }
        if(u == 0 && v == 0){
            t++;
            bool isTree = is_tree();
            isTree ? cout << "Case " << t << " is a tree.\n" : cout << "Case " << t << " is not a tree.\n";

            visited.clear();
            nodes_cnt.clear();
            adjList.clear();
            nodes_cnt.clear();
            in_degree.clear();
            is_cyclic = false;
            continue;
        }
        adjList[u].push_back(v);adjList[v].push_back(u);
        nodes_cnt.insert(u);nodes_cnt.insert(v);
        in_degree[v]++;

    }
}

int main(){
    fastio();
    solve();
}