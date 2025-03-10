#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, x, m;
    cin >> n >> x;
    int s = 0, t;
    m = n;
    while(m--){
        cin >> t;
        s += t;
    }
    cout << (s == (x * n) ? "YES" : "NO");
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
