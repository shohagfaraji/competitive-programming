#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    ll hp = count(full(s), '-');
    ll und = count(full(s), '_');
    ll lft = (hp >> 1);
    ll rt = hp - lft;
    ll ans = lft * rt * und;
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
