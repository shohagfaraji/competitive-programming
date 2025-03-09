#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    int l = 0, h = n - 1;
    string ls, rs;
    while(l < n && s[l] == '0') {
        ls.push_back(s[l++]);
    }
    while(h >= l && s[h] == '1') {
        rs.push_back('1');
        h--;
    }
    if(h > l) ls.push_back('0');
    reverse(rs.begin(), rs.end());
    cout << ls << rs;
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
