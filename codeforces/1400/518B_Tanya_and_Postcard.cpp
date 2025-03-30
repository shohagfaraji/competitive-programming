#include<bits/stdc++.h>
using namespace std;

void Solve() {
    string s, t;
    cin >> s >> t;
    int n = s.size();
    int m = t.size();
    vector<int> sa(26, 0), sA(26, 0);
    for(char c : s) {
        if(isupper(c)) {
            sA[c-'A']++;
        } else {
            sa[c-'a']++;
        }
    }
    vector<int> ta(26, 0), tA(26, 0);
    for(char c : t) {
        if(isupper(c)) {
            tA[c-'A']++;
        } else {
            ta[c-'a']++;
        }
    }
    int Y = 0, W = 0;
    for(int i = 0 ; i < 26 ; i++) {
        int mn = min(sa[i], ta[i]);
        Y += mn;
        sa[i] -= mn;
        ta[i] -= mn;
    };
    for(int i = 0 ; i < 26 ; i++) {
        int mn = min(sA[i], tA[i]);
        Y += mn;
        sA[i] -= mn;
        tA[i] -= mn;
    }
    for(int i = 0 ; i < 26 ; i++) {
        int mn = min(sa[i], tA[i]);
        W += mn;
        sa[i] -= mn;
        tA[i] -= mn;
    };
    for(int i = 0 ; i < 26 ; i++) {
        int mn = min(sA[i], ta[i]);
        W += mn;
        sA[i] -= mn;
        ta[i] -= mn;
    }
    cout << Y << ' ' << W;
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
