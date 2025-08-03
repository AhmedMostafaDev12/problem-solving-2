#include<iostream>
#include<string>
using namespace std;

int main(){
    
    int n ;

    cin>>n;
    int freq[26] = {};
    for(int i=0;i<n;++i){
        char q;cin>>q;
        freq[q-97]++;
    }

    string sorted;
    for(int i =0;i<26;i++){
        if(freq[i]) {
            while(freq[i]--)
            cout<<char('a'+i);
        }
    }
}