#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    if(k & 1) {
        for(int i = 1 ; i < n ; i++) {
            cout << n << ' ';
        }
        cout << n-1;
    } else {
        for(int i = 1 ; i <= n ; i++) {
            if(i != n-1) {
                cout << n-1 << ' ';
            } else {
                cout << n << ' ';
            }
        }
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
