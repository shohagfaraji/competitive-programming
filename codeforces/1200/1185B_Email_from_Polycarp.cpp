#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s, t;
    cin >> s >> t;
    int n = s.size();
    int m = t.size();
    int i = 0, j = 0;
    while(i < n && j < m) {
        if(s[i] != t[j]) {
            cout << "NO";
            return;
        }
        int cs = 0, ct = 0;
        while(i < n && s[i] == t[j]) {
            cs++, i++;
        }
        while(j < m && t[j] == s[i-1]) {
            ct++, j++;
        }
        if(cs > ct) {
            cout << "NO";
            return;
        }
    }
    if(i == n && j == m) {
        cout << "YES";
    } else {
        cout << "NO";
    }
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
