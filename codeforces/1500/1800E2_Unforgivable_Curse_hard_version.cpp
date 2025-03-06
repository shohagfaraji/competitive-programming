#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, k;
    cin >> n >> k;
    string s, t;
    cin >> s >> t;
    vector<int> c(26, 0);
    for(int i = 0 ; i < n ; i++) {
        if(i >= k || i + k < n) {
            c[s[i]-'a']++;
            c[t[i]-'a']--;
        } else if(s[i] != t[i]) {
            cout << "NO";
            return;
        }
    }
    for(int i = 0 ; i < 26 ; i++) {
        if(c[i] > 0) {
            cout << "NO";
            return;
        }
    }
    cout << "YES";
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
