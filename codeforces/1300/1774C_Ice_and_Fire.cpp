#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    int ps[2] = {};
    for(int i = 1 ; i < n ; i++) {
        ps[s[i-1] - '0'] = i;
        cout << ps[1 ^ (s[i-1] - '0')] + 1 << ' ';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }
    
    return 0;
}
