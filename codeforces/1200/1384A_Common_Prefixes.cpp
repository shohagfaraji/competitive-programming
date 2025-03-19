#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<string> ans(n+1);
    ans[0] = string(51, 's');
    for(int i = 1 ; i <= n ; i++) {
        ans[i] = ans[i-1];
        int x; cin >> x;
        ans[i][x] = (ans[i][x] == 's' ? 'f' : 's');
    }
    for(string &s : ans) {
        cout << s << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
    }

    return 0;
}
