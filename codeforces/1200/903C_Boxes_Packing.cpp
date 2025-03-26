#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int ans = 0;
    map<int,int> m;
    for(int i = 0 ; i < n ; i++) {
        int x;
        cin >> x;
        m[x]++;
        ans = max(ans, m[x]);
    }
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
