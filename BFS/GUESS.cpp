#include<iostream>
using namespace std;

int main(){
    long long l=1 , r =1e9;
    while(l<=r){
        long long mid = (l+r)/2;
        cout<<mid<<endl;
        cout.flush();

        char response;
        cin>>response;

        if(response == '='){
            cout<<"!"<<mid<<endl;
            cout.flush();
            break;
        }
        else if (response = '>'){
            r = r+1;
        }
        else if (response = '<'){
            l=l-1;
        }

    }
}