#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int g = 0;
    map<int,int> mp;
    for(int i = 0 ; i < n ; i++){
        g = __gcd(g, a[i]);
        mp[a[i]]++;
    }
    cout << (mp[g] <= 1 ? "YES" : "NO");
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
