#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s, t;
    cin >> n >> s >> t;
    int ans = 0;
    for(int i = 0 ; i < n ; i++) {
        if(s[i] != t[i]) {
            if(s[i+1] != t[i+1] && s[i] != s[i+1]) {
                ans++, i++;
            } else {
                ans++;
            }
        }
    }
    cout << ans;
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
