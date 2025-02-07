#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int x, mx = 1e9+7, idx = -1;
    for(int i = 0 ; i < n ; i++) {
        cin >> x;
        if(x < mx){
            mx = x;
            idx = i;
        }
    }
    cout << (n-1) << '\n';
    for(int i = 0 ; i < n ; i++) {
        if(i == idx) continue;
        cout << idx+1 << ' ' << i+1 << ' ';
        cout << mx << ' ' << mx + abs(i-idx) << '\n';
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
