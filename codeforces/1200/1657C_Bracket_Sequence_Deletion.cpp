#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    int l = 0, c = 0;
    while (l + 1 < n) {
        if (s[l] == '(' || (s[l] == ')' && s[l + 1] == ')')) {
            l += 2;
        } else {
            int r = l + 1;
            while (r < n && s[r] != ')') r++;
            if (r == n) break;
            l = r + 1;
        }
        c++;
    }
    cout << c << ' ' << n - l;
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
