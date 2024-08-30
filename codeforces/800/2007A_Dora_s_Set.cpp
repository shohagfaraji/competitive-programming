#include <bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int l, r;
    cin >> l >> r;
    int ans = 0;
    for(int i = l ; i <= r ; i++){
        if(i&1 && i+2 <= r){
            ans++;
            i += 2;
        }
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
