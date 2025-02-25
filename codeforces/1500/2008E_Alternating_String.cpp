#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    if(n & 1) {
        vector<int> pre[2] = {
            vector<int>(26),
            vector<int>(26)
        };
        vector<int> suf[2] = {
            vector<int>(26),
            vector<int>(26)
        };
        for(int i = 0 ; i < n ; i++) {
            suf[i%2][s[i]-'a']++;
        }
        int ans = n, rmv;
        for(int i = 0 ; i < n ; i++) {
            suf[i%2][s[i]-'a']--;
            rmv = n;
            for(int j = 0 ; j < 2 ; j++) {
                int mx = 0;
                for(int k = 0 ; k < 26 ; k++) {
                    mx = max(mx, pre[j][k]+suf[1^j][k]);
                }
                rmv -= mx;
            }
            ans = min(ans, rmv);
            pre[i%2][s[i]-'a']++;
        }
        cout << ans;
    } else {
        vector<int> a[2] = {
            vector<int>(26),
            vector<int>(26)
        };
        for(int i = 0 ; i < n ; i++) {
            a[i%2][s[i]-'a']++;
        }
        int ans = n;
        for(int i = 0 ; i < 2 ; i++) {
            int mx = 0;
            for(int j = 0 ; j < 26 ; j++) {
                mx = max(mx, a[i][j]);
            }
            ans -= mx;
        }
        cout << ans;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin>> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
