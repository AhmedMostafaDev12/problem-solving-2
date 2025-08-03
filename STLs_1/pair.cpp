#include<iostream>
#include<algorithm>
#include<utility> // For std::pair
#include<vector>

using namespace std;
#define Sonic ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)

#define int long long


signed main() {
    // pair<int,int> p;
    // cin>> p.first >>  p.second;
    // pair <int ,int> p2 = {1,2};
    // p2 = p; // Copying the value of p to p2

    int n;cin >> n;
    pair<int, int> arr[n]; // Array of pairs
    for (int i=0;i<n;i++) {
        cin >> arr[i].first >> arr[i].second; // Input for each pair
    }
    sort(arr, arr+n); // Sorting the array of pairs based on the first element
    for (int i=0;i<n;i++) {
        cout << arr[i].first << " " << arr[i].second << endl; // Output each pair
    }
}