#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int a;
    cin >> a;
    int x = 2;
    while(x * x <= a) {
        if(a % x == 0) break;
        x++;
    }
    cout << x << (a/x);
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
