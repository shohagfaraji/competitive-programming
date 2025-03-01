#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    string s;
    cin >> s;
    ll a = 0, b = 0, c = 0;
    for(int i = 0 ; i < s.size() ; i++) {
        if(s[i] == 'o') {
            b += a;
        } else if(i > 0 && s[i-1] == 'v') {
            a++;
            c += b;
        }
    }
    cout << c;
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
