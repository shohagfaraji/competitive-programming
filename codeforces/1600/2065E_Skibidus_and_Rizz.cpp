#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, m, k;
    cin >> n >> m >> k;
    int sign = 0;
    if(n < m) {
        swap(n, m);
        sign = 1;
    }
    if(n-m > k || k > n) {
        cout << -1;
    } else {
        cout << string(k, char(sign+48));
        for(int i = 0 ; i < (n-k) ; i++)
            cout << (sign^1) << sign;
        for(int i = 0 ; i < k+m-n ; i++)
            cout << (sign^1);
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
