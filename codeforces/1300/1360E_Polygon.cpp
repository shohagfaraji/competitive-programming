#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<string> s(n);
    for(string &i : s) cin >> i;
    for(int i = 0 ; i + 1 < n ; i++) {
        for(int j = 0 ; j + 1 < n ; j++) {
            if(s[i][j] == '1') {
                if(s[i+1][j] == '0' && s[i][j+1] == '0') {
                    cout << "NO";
                    return;
                }
            }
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
