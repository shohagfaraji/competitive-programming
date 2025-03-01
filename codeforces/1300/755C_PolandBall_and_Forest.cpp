#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, ans = 0;
    cin >> n;
    set<int> s;
    for(int i = 1 ; i <= n ; i++) {
        int x; cin >> x;
        if(x == i) ans++;
        else s.insert(x);
    }
    cout << ans + (s.size() >> 1);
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
