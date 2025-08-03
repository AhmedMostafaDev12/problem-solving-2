#include<iostream>

using namespace std;

int main(){
    int n;
    cin>>n;
    long long pre[100005]= {};
    int X;
    for(int i=1;i<=n;i++){
        cin>>X;
        pre[i] = pre[i-1] +X;
    }

    int q;cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        cout<<pre[r]-pre[l-1]<<endl;
    }

}