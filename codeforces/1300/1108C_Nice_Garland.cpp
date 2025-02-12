#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    vector<int> p(3);
    iota(p.begin(), p.end(), 0);
    string S = "RGB", ans = "";
    int mnCst = INT_MAX;
    do {
        string t;
        int cst = 0;
        for(int i = 0 ; i < n ; i++) {
            t += S[p[i % 3]];
            cst += (t[i] != s[i]);
        }
        if(mnCst > cst) {
            mnCst = cst;
            ans = t;
        }
    } while(next_permutation(p.begin(), p.end()));
    cout << mnCst << '\n' << ans;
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
