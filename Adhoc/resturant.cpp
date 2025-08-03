#include<iostream>
using namespace std;

int main(){
    long long  update[100005] ={};
    
    int q ;cin>>q;
    while(q--){
        long long  l,r;
        cin>>l>>r;
        update[l] +=1;
        update[r+1]-=1; 
    }

    for(int i =1;i<=100000;i++){
        update[i] += update[i-1];
    }
    long long  maxi = 0;
    for(int i =1;i<=100000;i++){
        maxi = max(maxi,update[i]);
    }
    cout<<maxi;
}