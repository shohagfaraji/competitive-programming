#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    vector<int> b(n);
    b[n-1] = n;
    for(int i = n - 2 ; i >= 0 ; i--) {
        if(a[i+1] == a[0]) {
            b[i] = b[i+1];
        } else {
            b[i] = i + 1;
        }
    }
    if(b[0] == n) {
        cout << -1;
        return;
    }
    int mn = b[0];
    for(int i = 0 ; i < n ; i++) {
        if(a[i] != a[0]) {
            mn = min(mn, b[i] - i - 1);
        }
    }
    cout << mn;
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
