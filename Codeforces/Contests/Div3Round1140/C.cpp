#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(2e5 + 5);
const long long MOD = int(1e9 + 7);

int t;
long long n, x, a[MAX_SIZE];

void solve() {
    cin >> t;
    while (t--) {
        cin >> n >> x;
        for (int i = 0; i < n; i++) cin >> a[i];
        string ans = "-";
        bool ok = true;
        for (int i = 1; i < n; i++) {
            if (a[i] < a[i - 1]) {
                if (a[i] * x >= a[i - 1] && a[i] + x >= a[i - 1]) {
                    if (a[i] * x < a[i] + x) {
                        ans += "*";
                        a[i] *= x;
                    } else {
                        ans += "+";
                        a[i] += x;
                    }
                } else if (a[i] * x >= a[i - 1]) {
                    ans += "*";
                    a[i] *= x;
                } else if (a[i] + x >= a[i - 1]) {
                    ans += "+";
                    a[i] += x;
                } else {
                    ok = false;
                    break;
                }
            } else
                ans += "-";
        }
        if (ok)
            cout << ans << endl;
        else
            cout << -1 << endl;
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
