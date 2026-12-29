#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(1e5 + 5);
const long long MOD = int(1e9 + 7);

int t, n, a[35], exists[105];

void solve() {
    cin >> t;
    while (t--) {
        cin >> n;
        memset(exists, 0, sizeof(exists));
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            exists[a[i]]++;
        }
        int remove = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (exists[a[i]] > 0) {
                for (int j = i - 1; j >= 0; j--) {
                    int diff = a[i] - a[j];
                    if (diff > 0 && exists[diff] > 0) {
                        exists[a[i]]--;
                        remove++;
                        break;
                    }
                }
            }
        }
        cout << remove << endl;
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
