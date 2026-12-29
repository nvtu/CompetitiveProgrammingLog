#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(2e5 + 5);
const long long MOD = int(1e9 + 7);

int ti, n, a[MAX_SIZE], last_seen[MAX_SIZE], t[2 * MAX_SIZE];
map<int, int> seen;

void build() {
    for (int i = n; i > 0; i--) {
        t[i] = max(t[i << 1], t[i << 1 | 1]);
    }
}

void modify(int p, int value) {
    for (t[p += n] = value; p > 1; p >>= 1) t[p >> 1] = max(t[p], t[p ^ 1]);
}

int query(int l, int r) {
    int ans = 0;
    for (l += n, r += n; l < r; l >>= 1, r >>= 1) {
        if (l & 1) ans = max(ans, t[l++]);
        if (r & 1) ans = max(ans, t[--r]);
    }
    return ans;
}

void solve() {
    cin >> ti;
    while (ti--) {
        cin >> n;
        n += 1;
        seen.clear();
        memset(t, 0, sizeof(t));
        memset(last_seen, 0, sizeof(last_seen));
        for (int i = 1; i < n; i++) {
            cin >> a[i];
        }
        // Construct last seen array
        for (int i = 1; i < n; i++) {
            last_seen[i] = seen[a[i]];
            seen[a[i]] = i;
            modify(i, last_seen[i]);
        }
        long long ans = 0;
        for (int i = 1; i < n; i++) {
            if (last_seen[i] > 0) {
                int mmax = query(last_seen[i] + 1, i);
                if (last_seen[i] >= mmax) {
                    ans++;
                }
            }
            if (last_seen[last_seen[i]] > 0) {
                int mmax = query(last_seen[last_seen[i]] + 1, i);
                if (last_seen[last_seen[i]] >= mmax) {
                    ans++;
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
