#include<iostream>
using namespace std;


int main(){
    int t;cin>>t;
    while(t--){
    int  n;cin>>n;
    long long arr[100005]= {};
    long long res[100005] = {};

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int index = 0;
    int l =0;
    int r = n-1;

    while(r>=l){
        res[index++] = arr[l++];
        if (r>=l)
            res[index++] = arr[r--];
    }
    for(int i=0;i<n;i++){
        cout<<res[i]<<" ";}
    cout<<"\n";
    
    }

}