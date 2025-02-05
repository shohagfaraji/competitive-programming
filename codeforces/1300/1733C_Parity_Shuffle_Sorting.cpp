#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for(int i = 1 ; i <= n ; i++)
        cin >> a[i];
    cout << (n - 1) << '\n';
    if(n > 1) cout << 1 << ' ' << n << '\n';
    int x = ((a[1] + a[n]) & 1) ? a[1] : a[n];
    for(int i = 2 ; i < n ; i++) {
        if((x + a[i]) & 1) {
            cout << 1 << ' ' << i << '\n';
        } else {
            cout << i << ' ' << n << '\n';
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
    }

    return 0;
}
