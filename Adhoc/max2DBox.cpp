#include<iostream>
#include <climits>

using namespace std;

int main(){
    int n,m,x,y;
    cin>>n>>m>>x>>y;
    long long  arr[1000][1000] = {};
    for(int i =1;i<=n ;i++){
        for(int j=1;j<=m ; j++){
            cin>>arr[i][j];
        }
    }

    for(int i =1;i<=n ;i++){
        for(int j=1;j<=m ; j++){
            arr[i][j] += arr[i][j-1];
        }
    }
    for(int j=1;j<=m ; j++){
        for(int i =1;i<=n ;i++){
            arr[i][j] += arr[i-1][j];
        }
    }
    int u,l,d,r;
    long long mx = LLONG_MIN;
    for(int i =x;i<=n;i++){
        for(int j =y;j<=m; j++){
            d = i;r = j;
            u = i-x +1; l = j-y +1;
            mx = max(mx , arr[d][r] - arr[d][l-1] - arr[u-1][r] + arr[u-1][l-1]);
        }
    }
    cout<<mx;
}///