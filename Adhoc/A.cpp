#include<iostream>

using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    int arr[100005] = {};
    for(int i =1 ;i<=n ;i++){
        cin>>arr[i];
    }
    int freq[100005] = {};
    for(int i =1 ;i<=n;i++){
        freq[arr[i]] ++;
    }
    for(int i =1;i<=m;i++){
        cout<<freq[i]<<endl;
    }
}