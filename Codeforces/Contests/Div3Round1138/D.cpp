#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(2e5 + 5);
const long long MOD = int(1e9 + 7);

long long t, n, x[MAX_SIZE], y, a[MAX_SIZE], S[MAX_SIZE], A[MAX_SIZE];

void solve() {
    cin >> t;
    while (t--) {
        cin >> n;
        for (int i = 0; i < n; i++) cin >> x[i];
        for (int i = 0; i < n; i++) {
            cin >> y;
            a[i] = x[i] - y;
        }
        S[n] = A[n] = 0;
        for (int i = n - 1; i >= 0; i--) {
            S[i] = max(S[i + 1] + a[i], A[i + 1]);
            A[i] = min(-a[i] + A[i + 1], S[i + 1]);
        }
        if (S[0] == 0) {
            cout << "Draw" << endl;
        } else if (S[0] > 0) {
            cout << "Sunny" << endl;
        } else {
            cout << "Aubrey" << endl;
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
