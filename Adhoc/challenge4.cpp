#include<iostream>
using namespace std;

int main(){
    int arr[100005];
    int update[100005];

    int n;cin>>n;
    for(int i =1;i<=n;i++){
        cin>>arr[i];
    }

    int q ;cin>>q;
    while(q--){
        int l,r,v;
        cin>>l>>r>>v;

        update[l] +=v;
        update[r+1]-=v; 
    }

    for(int i =1;i<=n+1;i++){
        update[i] += update[i-1];
    }

    for(int i =1;i<=n;i++){
        cout<<arr[i]+update[i]<<" ";
    }
}