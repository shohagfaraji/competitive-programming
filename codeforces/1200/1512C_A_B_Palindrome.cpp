#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int a, b;
    string s;
    cin >> a >> b >> s;
    int n = a + b;
    for(char &c : s) {
        if(c == '0') {
            a--;
        } else if(c == '1') {
            b--;
        }
    }
    for(int i = 0 ; i < n ; i++) {
        int x = n - i - 1;
        if(s[i] != '?')
            swap(s[i], s[x]);
        if(s[i] == '?') {
            if(s[x] == '0') {
                s[i] = s[x];
                a--;
            } else if(s[x] == '1') {
                s[i] = s[x];
                b--;
            }
        } else if(s[i] != s[x]) {
            cout << -1;
            return;
        }
    }
    int m = n >> 1;
    for(int i = 0 ; i < m ; i++) {
        if(s[i] != '?') continue;
        int x = n - i - 1;
        if(s[i] == s[x]) {
            if(a >= 2) {
                s[i] = s[x] = '0';
                a -= 2;
            } else {
                s[i] = s[x] = '1';
                b -= 2;
            }
        }
    }
    if(n & 1 && s[m] == '?') {
        if(a == 1) {
            s[m] = '0';
            a--;
        } else if(b == 1) {
            s[m] = '1';
            b--;
        }
    }
    if(a == 0 && b == 0) {
        for(int i = 0 ; i < m ; i++) {
            if(s[i] != s[n-i-1]) {
                cout << -1;
                return;
            }
        }
        cout << s;
    } else {
        cout << -1;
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
