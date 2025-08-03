#include<iostream>
using namespace std;


int main(){
    int n;cin>>n;
    long long arr[10005];
    for (int i =0;i<n;i++){
        cin>>arr[i];
    }

    long long  current_sum = arr[0];
    long long  max_sum = arr[0];


    // either you extend the current sum window or start from the 
    // current element of the array if the current element is greater than 
    //the sum of the current element and current sum of the previous window 
    for(int i =1;i<n;i++){
        current_sum = max(arr[i],current_sum+arr[i]);
        max_sum = max(max_sum, current_sum);
    }

    cout<<max_sum<<endl;
}