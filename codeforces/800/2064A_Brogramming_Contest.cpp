#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    int ans = 0, f = 0;
    for(int i = 0 ; i < n ; i++) {
        if(s[i] == '1') {
            while(i < n) {
                ans += (s[i-1] != s[i]);
                i++;
            }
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
