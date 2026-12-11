#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(1e5 + 5);
const long long MOD = int(1e9 + 7);

int t, n;
string s;

bool is_horizontal(char c) {
    return c == 'L' || c == 'R';
}

void solve() {
    cin >> t;
    while (t--) {
        cin >> n >> s;
        long long ans = 0, cnt = 0;
        for (int i = 0; i < n; i++) {
            if (i > 0 && is_horizontal(s[i]) == is_horizontal(s[i - 1])) {
                if (s[i] != s[i - 1]) {
                    ans += cnt;
                }
                cnt++;
            } else
                cnt = 1;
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
