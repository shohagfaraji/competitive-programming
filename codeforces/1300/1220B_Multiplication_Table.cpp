#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    for(int i = 0 ; i < n ; i++) {
        for(int j = 0 ; j < n ; j++) {
            cin >> a[i][j];
        }
    }
    ll x = (1ll * a[0][1] * a[0][2]) / a[1][2];
    ll y = 1;
    while(y * y < x) y++;
    cout << y << ' ';
    for(int i = 1 ; i < n ; i++) {
        cout << (a[i][0]/y) << ' ';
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
