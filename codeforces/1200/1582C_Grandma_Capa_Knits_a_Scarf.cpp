#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    int ans = n + 1;
    for(char c = 'a' ; c <= 'z' ; c++) {
        int l = 0, r = n - 1, k = 0;
        while(l <= r) {
            if(s[l] == s[r]) {
                l++, r--;
            } else if(s[l] == c) {
                k++, l++;
            } else if(s[r] == c) {
                k++, r--;
            } else {
                k = n + 1;
                break;
            }
        }
        ans = min(ans, k);
    }
    if(ans == n + 1) ans = -1;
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
