#include<bits/stdc++.h>
using namespace std;

int gcd(int x, int y) {
    return y == 0 ? x : gcd(y, x % y);
}

long long lcm(int a, int b) {
    return (a / gcd(a, b)) * b;
}

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n), b(n+1);
    for(int &i : a) cin >> i;
    b[0] = a[0], b[n] = a[n-1];
    for(int i = 1 ; i < n ; i++) {
        b[i] = lcm(a[i-1], a[i]);
    }
    for(int i = 0 ; i < n ; i++) {
        if(gcd(b[i], b[i+1]) != a[i]) {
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
