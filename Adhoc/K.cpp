#include<iostream>
#include<climits>
using namespace std;

int main(){
    int n,m,x,y;
    cin>>n>>m>>x>>y;
    long long arr[1005][1005] = {};
    for(int i=1;i<=n;i++){
        for(int j =1 ;j<=m;j++){
            cin>>arr[i][j];
        }
    }
    long long pre[1005][1005] = {};

    for(int i=1;i<=n;i++){
        for(int j =1 ;j<=m;j++){
            pre[i][j] = pre[i][j-1];
        }
    }

    for(int j=1;j<=m;j++){
        for(int i =1 ;i<=n;i++){
            pre[i][j] = pre[i-1][j];
        }
    }
    long long  mx =  LLONG_MIN;
    for(int i=x;i<=n;i++){
        for(int j =y ;j<=m;j++){
            int d = i;
            int u = d-x +1;
            int r = j;
            int l = r-y+1;

            mx = max(mx,pre[d][r] - pre[d][l-1] - pre[u-1][r] + pre[u-1][l-1]);
        }
    }
    cout<<mx;

}