#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;cin>>t;

    while(t--){
        int n;cin>>n;
        vector<int> arr(n+1);
        for(int i =1;i<=n;i++){
            cin>>arr[i];
        }
        if(arr[1] !=n) {
         cout<<"NO"<<endl;
         continue;}

        vector<int> pre(n+1);
        for(int i =1;i<=n;i++){
            pre[arr[i]]++;
        }

        for(int i =n;i>0;i--){
            pre[i-1] += pre[i];
        }

        pre[0] = 0;
        if(pre == arr)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }

}