#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(2e5 + 5);
const long long MOD = int(1e9 + 7);

long long t, n, k, p, a[MAX_SIZE];

void solve() {
    cin >> t;
    while (t--) {
        cin >> n >> k >> p;
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a, a + n);
        vector<long long> psum(n, 0LL);
        psum[0] = a[0];
        for (int i = 1; i < n; i++) psum[i] = psum[i - 1] + a[i];
        long long ans = psum[n - 1];
        for (long long i = k - 1, j = 1; i < n; i += k, j++) {
            long long joy = psum[n - 1] - psum[i] + p * j;
            ans = max(ans, joy);
        }
        cout << ans << endl;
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
