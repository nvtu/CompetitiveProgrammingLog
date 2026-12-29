#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(2e5 + 5);
const long long MOD = int(1e9 + 7);
int t, k, n, a[MAX_SIZE], b[MAX_SIZE];
void solve() {
    cin >> t;
    while (t--) {
        cin >> n >> k;
        for (int i = 0; i < n; i++) cin >> a[i];
        int ans = (1 << 20) - 1;
        for (int bit = 19; bit >= 0; bit--) {
            int temp = ans ^ (1 << bit);
            for (int i = 0; i < n; i++) b[i] = a[i] | temp;
            sort(b, b + n);
            for (int i = 0; i + k - 1 < n; i++) {
                if (b[i] == b[i + k - 1]) {
                    ans = temp;
                    break;
                }
            }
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
