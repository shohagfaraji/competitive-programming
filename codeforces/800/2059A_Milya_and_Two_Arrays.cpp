#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, x;
    cin >> n;
    set<int> a, b;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        a.insert(x);
    }
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        b.insert(x);
    }
    int p = a.size();
    int q = b.size();
    cout << (p * q >= 3 ? "YES" : "NO");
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
