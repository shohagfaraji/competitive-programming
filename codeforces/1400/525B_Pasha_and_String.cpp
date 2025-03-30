#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    vector<int> c(n+1, 0);
    int m;
    cin >> m;
    while(m--) {
        int x;
        cin >> x;
        x--;
        c[x]++;
        c[n-x]--;
    }
    for(int i = 1 ; i <= n ; i++)
        c[i] += c[i-1];
    for(int i = 0 ; i < (n>>1) ; i++)
        if(c[i] & 1) swap(s[i], s[n-i-1]);
    cout << s;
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
