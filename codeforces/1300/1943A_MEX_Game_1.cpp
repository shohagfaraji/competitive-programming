#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> f(n + 1, 0);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        f[x]++;
    }
    int c = 0;
    for (int i = 0; i <= n; i++) {
        c += (f[i] == 1);
        if (c == 2 || f[i] == 0) {
            cout << i << '\n';
            break;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        Solve();
    }

    return 0;
}
