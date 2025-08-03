#include<iostream>

using namespace std; 

int main(){

int arr[5] = {1,1,2,3,4};
int freq[5]= {0};

for(int i =0 ;i<5;i++){
    freq[arr[i]]++;
}

for(auto x:freq){
    cout<<x<<" ";
}
}