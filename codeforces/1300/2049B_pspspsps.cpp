#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    if(s[0] == 's') s[0] = '.';
    if(s[n-1] == 'p') s[n-1] = '.';
    bool sf = false, pf = false;
    for(char &c : s){
        if(c == 's')
            sf = true;
        if(c == 'p')
            pf = true;
    }
    cout << (sf && pf ? "NO" : "YES");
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
