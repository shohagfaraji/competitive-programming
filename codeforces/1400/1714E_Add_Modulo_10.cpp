#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    bool f5 = false;
    int mn = INT_MAX, mx = INT_MIN;
    for(int &i : a) {
        cin >> i;
        if(i % 5 == 0) {
            f5 = true;
            i += (i % 10);
        }
        mn = min(mn, i);
        mx = max(mx, i);
    }
    if(f5) {
        if(mn == mx) {
            cout << "YES";
        } else {
            cout << "NO";
        }
    } else {
        bool f8, f18;
        f8 = f18 = false;
        for(int i = 0 ; i < n ; i++) {
            while(a[i] % 10 != 8) {
                a[i] += (a[i] % 10);
            }
            if(a[i] % 20 == 8) {
                f8 = true;
            } else {
                f18 = true;
            }
        }
        cout << (f8 && f18 ? "NO" : "YES");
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
