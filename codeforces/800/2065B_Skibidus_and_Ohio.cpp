#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    for(int i = 1 ; i < n ; i++) {
        if(s[i-1] == s[i]){
            cout << 1;
            return;
        }
    }
    cout << n;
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
