#include<iostream>
using namespace std;

int main(){
    int n;cin>>n;
    int pre[100005]= {};
    while(n--){
        int l,r;
        cin>>l>>r;
        pre[l]++;
        pre[r+1]--;
    }
    for(int i=1;i<=100005;i++){
        pre[i] += pre[i-1];
    }
    int mx = 0;
    for(int i=1;i<=100005;i++){
        mx = max(pre[i],mx);
    }
    cout<<mx;
}