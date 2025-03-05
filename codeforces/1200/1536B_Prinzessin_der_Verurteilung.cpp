#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    string s;
    cin >> n >> s;
    set<string> st;
    for(int i = 0 ; i < n ; i++) {
        string t = "";
        for(int j = 0; j < 5 && i + j < n; j++) {
            t.push_back(s[i+j]);
            st.insert(t);
        }
    }
    for(int i = 1 ; i < 6 ; i++) {
        string t(i, 'a');
        while(true) {
            if(st.count(t) == 0) {
                cout << t;
                return;
            }
            int idx = i - 1;
            while(idx >= 0 && t[idx] == 'z') {
                t[idx] = 'a';
                idx--;
            }
            if(idx < 0) break;
            t[idx]++;
        }
    }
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
