#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> h(n);
    for(int &i : h) cin >> i;
    int ans = h[n-1];
    for(int i = n-2 ; i >= 0 ; i--) {
        ans = max(ans + 1, h[i]);
    }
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
