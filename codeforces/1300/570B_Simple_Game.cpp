#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, m;
    cin >> n >> m;
    if(n == 1 && m == 1) {
        cout << 1;
    } else if(m - 1 >= n - m) {
        cout << m - 1;
    } else {
        cout << m + 1;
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
