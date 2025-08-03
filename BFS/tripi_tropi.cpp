#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    int t;
    cin >> t;
    while (t--) {
        long long n, m, l, r;
        cin >> n >> m >> l >> r;
        
        // The segment on day m must have length m and be within [l, r]
        // We can choose any segment of length m within [l, r]
        // To find a valid segment, we can adjust l' and r' such that l' >= l and r' <= r and r' - l' = m - 1
        // We can choose l' = max(l, r - (m - 1)) or r' = min(r, l + (m - 1))
        long long l_prime = min(l, r - m);
        long long  r_prime = l_prime + m;
        
        cout << l_prime << " " << r_prime << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}