#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;


int main(){
    int n, q;
    cin >> n >> q;

    vector<int> arr(n + 1);
    vector<unordered_map<int, int>> freq(n + 1);
    for(int i = 1; i <= n; i++){
        cin >> arr[i];
        freq[i] = freq[i-1];// only increment once!
        freq[i][arr[i]] ++;
    }

    int l, r, x;
    while(q--){
        cin >> l >> r >> x;
        int count = freq[r][x] - freq[l - 1][x];
        cout << count << '\n';
    }
}
