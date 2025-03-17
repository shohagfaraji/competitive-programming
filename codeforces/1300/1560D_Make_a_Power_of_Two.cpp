#include<bits/stdc++.h>
#define ll long long
using namespace std;

vector<string> pt;

void Solve() {
    string s;
    cin >> s;
    int ans = INT_MAX;
    for(string p : pt) {
        string t = s;
        reverse(t.begin(), t.end());
        reverse(p.begin(), p.end());
        int c = 0;
        while(p.size() && t.size()) {
            if(p.back() == t.back()) {
                p.pop_back();
                t.pop_back();
            } else {
                t.pop_back();
                c++;
            }
        }
        ans = min(ans, (int) (c + t.size() + p.size()));
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll p = 1;
    for(int i = 1 ; i <= 60 ; i++) {
        pt.emplace_back(to_string(p));
        p *= 2;
    }

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
