#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    int shp = count(full(s), '*');
    int p = -1, c = -1;
    for(int i = 0 ; i < n ; i++) {
        if(s[i] == '*') {
            c++;
            if(c == (shp>>1)) p = i;
        }
    }
    ll ans = 0;
    c = p - (shp >> 1);
    for(int i = 0 ; i < n ; i++) {
        if(s[i] == '*') {
            ans += abs(c - i);
            c++;
        }
    }
    cout << ans;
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
