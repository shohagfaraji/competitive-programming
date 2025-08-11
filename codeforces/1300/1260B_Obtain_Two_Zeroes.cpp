#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int a, b;
    cin >> a >> b;
    if(a > b) swap(a, b);
    if((a + b) % 3 == 0 && (a << 1) >= b){
        cout << "YES";
    } else {
        cout << "NO";
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while (ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}