#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    s = "." + s + ".";
    int p = 1;
    for (int i = 1; i < (int)s.size() - 1; i++) {
        if (s[i] != s[i + 1]) {
            char c = 'a';
            while(c == s[i] || c == s[i+1] || c == s[p-1]) c++;
            while(p + 1 <= i) {
                s[p + 1] = c;
                p += 2;
            }
            p = i + 1;
        }
    }
    cout << s.substr(1, s.size() - 2);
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
