#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x, y, c = 0;
    cin >> n >> x >> y;
    for(int i = 0 ; i < n ; i++) {
        int t;
        cin >> t;
        c += (t <= x);
    }
    if(x > y) {
        cout << n;
    } else {
        cout << ((c + 1) >> 1);
    }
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
