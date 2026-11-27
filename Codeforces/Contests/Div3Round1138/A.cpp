#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(1e5 + 5);
const long long MOD = int(1e9 + 7);

int t, l, a, b;
void solve() {
    cin >> t;
    while (t--) {
        cin >> l >> a >> b;
        vector<bool> ra(l, false), rb(l, false);
        int s = 0;
        while (!ra[s]) {
            ra[s] = true;
            s = (s + a) % l;
        }
        s = 0;
        while (!rb[s]) {
            rb[s] = true;
            s = (s + b) % l;
        }
        int ans = 0;
        for (int i = 0; i < l; i++) {
            if (ra[i] && rb[i]) ans++;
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
