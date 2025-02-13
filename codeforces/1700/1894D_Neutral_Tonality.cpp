#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for(auto &i : a) cin >> i;
    for(auto &i : b) cin >> i;
    int j = 0;
    sort(b.rbegin(), b.rend());
    for(int i = 0 ; i < n ; i++) {
        while(j < m && b[j] >= a[i]) {
            cout << b[j] << ' ';
            j++;
        }
        cout << a[i] << ' ';
    }
    while(j < m) {
        cout << b[j] << ' ';
        j++;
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
