#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    vector<char> stk;
    int mvs = 0;
    for(int i = 0 ; i < n ; i++) {
        if(!stk.empty() && stk.back() == s[i]) {
            stk.pop_back();
            mvs++;
        } else {
            stk.push_back(s[i]);
        }
    }
    cout << ((mvs & 1) ? "Yes" : "No");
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
