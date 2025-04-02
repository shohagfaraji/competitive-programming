#include<bits/stdc++.h>
using namespace std;

void Solve() {
    bool a, b, c, d;
    cin >> a >> b >> c >> d;
    bool ans = (((a^b)&(c|d))^((b&c)|(a^d)));
    cout << ans;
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
