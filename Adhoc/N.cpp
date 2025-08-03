#include<iostream>
#define ll long long 
using namespace std;


int main(){
    int n,k;cin>>n,k;
    int arr[10005]={};
    int t[10005] = {};
    ll base = 0;
    for(int i =1;i<=n;i++)cin>>arr[i];
    for(int i =1;i<=n;i++)cin>>t[i];

    ll ps_sleep[10005] = {};
    
    for(int i =1;i<=n;i++){
        if(t[i]==1){
            base += arr[i];
        }
    ps_sleep[i] = ps_sleep[i-1] + (t[i]==0 ? arr[i]:0);
    }

    ll mx = 0;
    for(int i =k;i<=n;i++){
        ll current = ps_sleep[i] - ps_sleep[i-k];
        mx =max(mx,current);
    }

    cout<<base+mx;
        
}