#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x, y;
    cin >> n >> x;
    y = x;
    for(int i = 1 ; i < n ; i++) {
        cin >> x;
        if(abs(x - y) > 1) {
            cout << "NO";
            return;
        }
        y = x;
    }
    cout << "YES";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
    }

    return 0;
}
