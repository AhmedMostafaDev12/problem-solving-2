#include<iostream>

using namespace std;

int main(){
    int arr[100005];
    int prefix[100005];

    int n;cin>>n;
    for(int i=1;i<=n ;i++){
        cin>>arr[i];
    }

    for(int i=1;i<=n;i++){
        prefix[i] = prefix[i-1] + arr[i];
    }
    int q;cin>>q;
    while(q--){
        int k;cin>>k;
        cout<<prefix[k] <<endl;
    }
}

