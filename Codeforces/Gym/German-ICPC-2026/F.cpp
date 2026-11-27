#include <bits/stdc++.h>
using namespace std;
#define sqr(x) (x) * (x)
#define print(x, n)                                  \
    for (int i = 0; i < n; i++) cout << x[i] << " "; \
    cout << endl;

const int MAX_SIZE = int(1e5 + 5);
const long long MOD = int(1e9 + 7);

int n;
string action, item[MAX_SIZE];
map<string, int> p, d;

void solve() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> action >> item[i];
        if (action == "pickup") {
            if (p[item[i]] == 1) {
                cout << "no" << endl;
                return;
            }
            p[item[i]]++;
        } else {
            if (p[item[i]] != 1 || d[item[i]] == 1) {
                cout << "no" << endl;
                return;
            }
            d[item[i]]++;
        }
    }
    for (int i = 0; i < n; i++) {
        if (p[item[i]] != 1 || d[item[i]] != 1) {
            cout << "no" << endl;
            return;
        }
    }
    cout << "yes" << endl;
}

int main() {
    // freopen("input.txt", "r", stdin);

    // Boost C++ IO speed
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    solve();
    return 0;
}
