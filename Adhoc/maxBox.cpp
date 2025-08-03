#include<iostream>
using namespace std;

int main(){
    int arr[100005];
    int pre[100005];
    int n,k;
    cin>>n>>k;
    for(int i =1;i<=n;i++){
        cin>>arr[i];
    }

    for (int i =1;i<=n;i++){
        pre[i] = pre[i-1] + arr[i];
    }

    int max = 0;
    int sum ;
    for (int i =k;i<=n;i++){
        sum = pre[i] - pre[i-k];
        if(sum > max){
            max = sum;
        }
    }
    cout<<max;
}