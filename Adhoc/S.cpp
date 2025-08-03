#include<iostream>
#include<algorithm>
#define ll long long 
using namespace std;

int main(){
   int n,q;cin>>n>>q;
   ll arr[200005] = {};
   for(int i =1;i<=n;i++) cin>>arr[i];

   ll pre[200005]= {};
   ll r,l;
   while(q--){
    cin>>l>>r;
    pre[l]++;
    pre[r+1]--;
   }

   for(int i =1;i<=n;i++){
    pre[i] +=pre[i-1];
   }

   sort(arr+1,arr+n+1);
   sort(pre+1,pre+n+1);
   ll sum = 0;

   for(int i =1;i<=n;i++){
        sum += pre[i] * arr[i];
   }
   cout<<sum;
   
}