#include<iostream>
#include<algorithm>
#define ll long long 
using namespace std;

int main(){
    ll n;
    cin>>n;
    ll stones[100005] = {};
    for(int i =1;i<=n;i++){
        cin>>stones[i];
    }
    ll unordered[100005] = {};
    ll ordered[100005] = {};
    for(int i =1;i<=n ;i++){
        unordered[i] += unordered[i-1] + stones[i];
        ordered[i] = stones[i];
    }

    sort(ordered +1 ,ordered+n+1);
    for(int i =1;i<=n;i++){
        ordered[i] += ordered[i-1];
    }

    int q;cin>>q;
    while(q--){
        int t,l,r;
        cin>>t>>l>>r;
        if(t==1){
            cout<<unordered[r]-unordered[l-1]<<endl;
        }
        else {
            cout<<ordered[r]-ordered[l-1]<<endl;
        }
    }
}