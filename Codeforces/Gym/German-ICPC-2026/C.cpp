#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(1e5 + 5);
const long long MOD = int(1e9 + 7);

int vdx[2] = {0, 0}, vdy[2] = {1, -1};
int hdx[2] = {-1, 1}, hdy[2] = {0, 0};
int r, c;

void solve() {
    cout << 30 << " " << 21 << endl;
    fflush(stdout);
    cin >> r >> c;
    if (c == 21) {
        cout << 30 << " " << 22 << endl;
        fflush(stdout);
        cin >> r >> c;
        if (c == 23) {
            cout << 30 << " " << 20 << endl;
            fflush(stdout);
        } else {
            cout << 30 << " " << 23 << endl;
            fflush(stdout);
        }
    } else {
        cout << 29 << " " << 21 << endl;
        fflush(stdout);
        cin >> r >> c;
        if (r == 28) {
            cout << 31 << " " << 21 << endl;
            fflush(stdout);
        } else {
            cout << 28 << " " << 21 << endl;
            fflush(stdout);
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
