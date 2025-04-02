#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    int m = (n >> 1) + 1;
    string t = "8xx3694705";
    for(int i = 0 ; i < m ; i++) {
        if(s[n-i-1] != t[s[i]-'0']) {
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
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
