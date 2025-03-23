#include<bits/stdc++.h>
#define ll long long
using namespace std;

int f(int x) {
    int c = 0;
    while(!(x & 1)) {
        x >>= 1;
        c++;
    }
    return c;
}

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    vector<int> b;
    int k = 0;
    for(int i = 0 ; i < n ; i++) {
        k += f(a[i]);
        b.emplace_back(f(i+1));
    }
    sort(b.begin(), b.end());
    int ans = 0;
    for(int i = n-1 ; i >= 0 ; i--) {
        if(k >= n) break;
        k += b[i];
        ans++;
    }
    cout << (k >= n ? ans : -1);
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
