#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(2e5 + 5);
const long long MOD = int(1e9 + 7);

int t, n, m;
long long a[MAX_SIZE], b[MAX_SIZE], psumx[MAX_SIZE], psumy[MAX_SIZE];

long long score(int n, long long x[], int m, long long y[]) {
    // n < m
    long long ans = (long long)-1e18;
    memset(psumx, 0LL, sizeof(psumx));
    memset(psumy, 0LL, sizeof(psumy));
    psumx[0] = x[0];
    psumy[0] = y[0];
    for (int i = 1; i < n; i++) {
        psumx[i] += psumx[i - 1] + x[i];
        psumy[i] += psumy[i - 1] + y[i];
    }
    for (int keep = 1; keep <= n; keep++) {
        long long total = max(((psumx[keep - 1] + psumy[keep - 1]) << 1) - x[keep - 1], ((psumx[keep - 1] + psumy[keep - 1]) << 1) - y[keep - 1]);
        if (m > keep) {
            total = max(total, ((psumx[keep - 1] + psumy[keep - 1]) << 1) + y[keep]);
        }
        if (n > keep) {
            total = max(total, ((psumx[keep - 1] + psumy[keep - 1]) << 1) + x[keep]);
        }
        ans = max(ans, total);
    }
    return ans;
}

void solve() {
    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < m; i++) cin >> b[i];
        sort(a, a + n, greater<long long>());
        sort(b, b + m, greater<long long>());
        long long ans = (n < m ? score(n, a, m, b) : score(m, b, n, a));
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
