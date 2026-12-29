#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(1e5 + 5);
const long long MOD = int(1e9 + 7);

int t, n, k;

void solve() {
    cin >> t;
    while (t--) {
        cin >> n >> k;
        vector<long long> ans;
        ans.push_back(1LL);
        long long m = 3;
        for (long long i = 1; i <= n; i++) {
            ans.push_back(m);
            m <<= 1;
        }
        if (ans.size() >= k) {
            cout << "YES" << endl
                 << ans.size() << endl;
            for (auto v : ans) cout << v << " ";
            cout << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}

int main() {
    // freopen("input.txt", "r", stdin);

    // Boost C++ IO speed
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    solve();
    return 0;
}