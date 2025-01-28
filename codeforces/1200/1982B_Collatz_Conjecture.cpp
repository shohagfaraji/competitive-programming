#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int x, y, k;
    cin >> x >> y >> k;
    x++, k--;
    while(x > 1) {
        while(x % y == 0)
            x /= y;
        if(x <= 1)
            break;
        int c = x % y;
        c = y - c;
        if(c <= k) {
            x += c;
            k -= c;
        } else {
            x += k;
            k = 0;
            break;
        }
    }
    if(k > 0) {
        int c = y - 1;
        cout << 1 + (k % c);
    } else {
        cout << x;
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
