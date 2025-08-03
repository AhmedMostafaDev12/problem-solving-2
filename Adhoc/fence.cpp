#include<iostream>
#include<climits>
#define ll long long 
using namespace std;


int main(){
    int n,k;cin>>n>>k;
    ll fence[200005] = {};
    for(int i=1;i<=n;i++){
        cin>>fence[i];
    }

    for(int i=1;i<=n;i++){
        fence[i]+=fence[i-1] ;
           }
    ll sum = LLONG_MAX;
    int ans = 0;
    for(int i=k;i<=n;i++){
        if(fence[i]- fence[i-k] < sum){
            sum = fence[i]- fence[i-k];
            ans = i - k+1;
        }
           }
    cout<<ans;   }