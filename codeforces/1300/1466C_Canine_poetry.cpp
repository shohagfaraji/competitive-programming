#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    s = "s" + s;
    int n = s.size();
    int ans = 0;
    vector<bool> chn(n+2, false);
    for(int i = 2; i <= n; i++) {
        bool ndc = false;
        if(s[i-1] == s[i] && !chn[i-1])
            ndc = true;
        if(i > 2 && s[i-2] == s[i] && !chn[i-2])
            ndc = true;
        chn[i] = ndc;
        ans += int(ndc);
    }
    cout << ans;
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
