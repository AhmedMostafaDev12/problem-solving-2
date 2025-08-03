#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n;cin>>n;
        int arr[200005];
        int freq[200005] = {};
        for(int i =0;i<n;i++){
            cin>>arr[i];
            freq[arr[i]]++;
        }

        int ans =-1;
        for(int i=0;i<200005;i++){
            if(freq[i]>=3){
                ans = i;
                break;
        }
    }   
    cout<<ans<<endl;

}}