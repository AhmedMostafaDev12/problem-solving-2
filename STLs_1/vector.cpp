#include<vector>
#include<iostream>
#include<algorithm>
#define Sonic ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
#define int long long

using namespace std;

signed main(){
    int n; cin >> n;
    vector<int> v(n); // Declare a vector of size n
    // you can also intialize the vector with size v(n) or leave it az size zero 
    for(int i = 0; i < n; i++) {
        cin >> v[i]; // Input each element of the vector
    }
    vector<int> v2 = {1, 2, 3, 4, 5}; // Initialize a vector with values
    // you can copy the vector v to v2
    v2 = v; 
    // which was not possible in array

    // compare the two vectors
    //compare between the elements of the vector untill the first different element is found
    vector<int> v3 = {1, 2, 3, 4, 5};
    vector<int> v4 = {1, 2, 4, 5, 6};
    cout << (v3 > v4) << endl;

    // nested vectors
    vector<vector<int>> v5(3 , vector<int>(4)); // 3 rows and 4 columns and each row is a vector of size 4

    // vector functions
    v.push_back(6); // Add an element to the end of the vector
    v.size(); // Get the size of the vector
    v.pop_back(); // remove the latest element
    // get error id you use pop and vector is empty so for safety you should check if the vector is not empty
    if(!v.empty()) {
        v.pop_back(); // Safely remove the last element if the vector is not empty
    }

    sort(v.begin(), v.end()); // Sort the vector in ascending order
    sort(v.rbegin(), v.rend()); // Sort the vector in descending order
    sort(v.begin() , v.begin() +3); //sort until index 2 ,the operaion is not inclusive the end index 
    reverse(v.begin(), v.end()); // Reverse the vector

    v.insert(v.begin() +2 ,10 ); // insert 10 at index 2
    // not preferable to use insert in vector as it is costly operation O(n)

    v.resize(10); // resuze thee vector to size 10 and fill the new elements with 0
    v.resize(12,1); //resize the vector to size 12 and fill the new elements with 1

    v.assign(5, 10); // Assign 5 elements with value 10 to the vector
    v.assign(v3.begin(), v3.end()); // Assign elements from another vector to the current vector

    // notic the differnce between assign and resize
    // assign will replace the current elements with the new elements
    // resize will keep the current elements and add new elements if the size is increased
}