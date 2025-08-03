#include<iostream>
using namespace std;

int main(){
    int arr[1005][1005] = {};
    int n,m;
    cin>>n>>m;

    int q;cin>>q;
    while(q--){
        int x1,y1,x2,y2,v;
        cin>>x1>>y1>>x2>>y2;

        arr[x1][y1] +=v;
        arr[x1][y2+1] -=v;
        arr[x2+1][y1] -v;
        arr[x2+1][y2+1] +=v;
    }

    for(int i =1;i<=n;i++){
        for(int j=1;j<=m;j++){
            arr[i][j] += arr[i][j-1];
        }
    }

    for(int j =1;j<=m;j++){
        for(int i=1;i<=m;i++){
            arr[i][j] += arr[i-1][j];
        }
    }

}