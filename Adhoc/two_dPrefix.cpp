#include<iostream>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    int arr[1000][1000] = {};
    for(int i =1;i<=n;i++){
        for(int j=1;j<=m;i++){
            cin>>arr[i][j];
        }
    }

    for(int i =1;i<=n;i++){
        for(int j=1;j<=m;i++){
            arr[i][j] += arr[i][j-1];
        }
    }

    for(int j =1;j<=m;j++){
        for(int i=1;i<=n;i++){
            arr[i][j] += arr[i-1][j];
        }
    }

    int u,l,d,r;
    cin>>u>>l>>d>>r;

    cout<<arr[d][r] - arr[d][l-1] - arr[u-1][r] + arr[u-1][l-1];

}