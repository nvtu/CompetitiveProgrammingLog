#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(2e5 + 5);
const long long MOD = int(1e9 + 7);

int t, n;
long long a[MAX_SIZE], psum[MAX_SIZE], ssum[MAX_SIZE];
map<long long, long long> cnt;

void solve() {
    cin >> t;
    while (t--) {
        cin >> n;
        psum[0] = ssum[0] = 0;
        psum[n + 1] = ssum[n + 1] = 0;
        cnt.clear();
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            psum[i] = psum[i - 1] + a[i];
        }
        for (int i = n; i > 0; i--) {
            ssum[i] = ssum[i + 1] + a[i];
            cnt[ssum[i] + 1]++;
        }
        long long p = psum[n] + 1, ans = 0;
        cnt[ssum[1] + 1]--;
        for (int i = 1; i < n - 1; i++) {
            cnt[ssum[i + 1] + 1]--;
            if (p == 0) {
                if (psum[i] + 1 == 0) {
                    ans += n - i - 1;
                } else {
                    ans += cnt[0];
                }
            } else {
                if (psum[i] + 1 == 0) {
                    continue;
                }
                if (p % (psum[i] + 1) == 0) {
                    long long p3 = p / (psum[i] + 1);
                    ans += cnt[p3];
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
