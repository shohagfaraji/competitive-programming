#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x;
    cin >> n >> x;
    vector<int> a(n), b(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> a[i];
        b[i] = a[i];
    }
    sort(b.begin(), b.end());
    for(int i = n-x ; i < x ; i++) {
        if(a[i] != b[i]) {
            cout << "NO";
            return;
        }
    }
    cout << "YES";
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

