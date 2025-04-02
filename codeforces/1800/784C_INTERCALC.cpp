#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int x, mx = 0;
    while(n--) {
        cin >> x;
        mx = max(mx, x);
    }
    cout << (mx ^ x);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
