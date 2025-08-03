#include<iostream>
using namespace std;

int main(){
    int n,k,q;
    cin>>n>>k>>q;
    int sensor[200005] = {};
    for(int i =1;i<=n ;i++){
        int l,r;
        cin>>l>>r;
        sensor[l]++;
        sensor[r+1]--;
    }

    for(int i=1;i<=200005;i++){
        sensor[i] +=sensor[i-1];
    }
    
    int mark[200005] = {};
    for(int i =1;i<=200005;i++){
            if(sensor[i]>=k) mark[i] = 1;
        }
    
    for(int i = 1; i <= 200005; i++) {
        mark[i] += mark[i - 1];
    }

    while(q--){
        int l,r;
        cin>>l>>r;

        cout<<mark[r]-mark[l-1]<<endl;
    }
}