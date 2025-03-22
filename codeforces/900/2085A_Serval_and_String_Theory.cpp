#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n, k;
    string s;
    cin >> n >> k >> s;
    if(k == 0) {
        string rs = s;
        reverse(rs.begin(), rs.end());
        if(s < rs) {
            cout << "YES";
        } else {
            cout << "NO";
        }
        return;
    }
    for(int i = 0 ; i < n ; i++) {
        if(s[i] != s[n-1]) {
            cout << "YES";
            return;
        }
    }
    cout << "NO";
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
