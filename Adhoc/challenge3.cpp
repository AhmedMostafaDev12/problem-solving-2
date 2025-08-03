#include<iostream>

using namespace std;

int main(){
    int arr[100005];
    int update[100005];

    int n; cin>>n;
    for(int i =1 ;i<=n;i++){
        cin>>arr[i];
    }
    int q; cin>>q;
    while(q--){
        int v,k;
        cin>>v>>k;
        update[k] +=v;
    }
    for(int i =1 ;i<=n;i++){
        update[i] +=update[i-1];
    }
    for(int i =1 ;i<=n;i++){
        arr[i] +=update[i];
    }
    for (int i =1; i<=n;i++){
        cout<<arr[i]<<endl;
    }

}