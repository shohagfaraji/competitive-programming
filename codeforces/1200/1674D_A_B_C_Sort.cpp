#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    for(int i = (n & 1); i + 1 < n; i += 2) {
        if(a[i] > a[i + 1]) {
            swap(a[i], a[i + 1]);
        }
    }
    for(int i = 1; i < n; i++) {
        if(a[i - 1] > a[i]) {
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
