#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s;
    cin >> s;
    int n = s.size(), mx = 1001;
    vector<bool> pg(mx, 0);
    string t = "";
    for(int i = 0 ; i < n ; i++) {
        if(s[i] == ',') {
            int p = stoi(t);
            pg[p] = true;
            t = "";
        } else {
            t += s[i];
        }
    }
    int p = stoi(t);
    pg[p] = true;
    string ans = "";
    for(int i = 0 ; i < 1001 ; i++) {
        if(pg[i]) {
            int l = i, r = i, f = 0;
            while(i < mx && pg[i] && i == r) {
                i++, r++, f++;
            }
            if(f) r--;
            if(r - l > 0) {
                ans += to_string(l);
                ans += "-";
                ans += to_string(r);
            } else {
                ans += to_string(l);
                ans += ",";
                if(f > 1) ans += to_string(r);
            }
            if(ans.back() != ',') ans += ',';
        }
    }
    while(ans.back() == ',') {
        ans.pop_back();
    }
    cout << ans;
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
