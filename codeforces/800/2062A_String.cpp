#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int ans = count(full(s), '1');
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
