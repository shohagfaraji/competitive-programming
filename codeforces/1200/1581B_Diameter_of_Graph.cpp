#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    ll n, m, k;
    cin >> n >> m >> k;
    if(m + 1 < n || (m<<1) > n*(n-1)) {
        cout << "NO";
    } else if(k > 3) {
        cout << "YES";
    } else if((m<<1) == n*(n-1) && k > 2) {
        cout << "YES";
    } else if(n == 1 && !m && k > 1) {
        cout << "YES";
    } else {
        cout << "NO";
    }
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
