#include<bits/stdc++.h>
using namespace std;

void in(string &s, queue<string>&op, set<string> &str, int i, int j) {
    if(i >= 0 && i < j && j < s.size()) {
        swap(s[i], s[j]);
        if(str.find(s) == str.end()) {
            str.insert(s);
            op.push(s);
        }
        swap(s[i], s[j]);
    }
}

void brutef(int n, string s, string t) {
    set<string> str;
    queue<string> op;
    str.insert(s);
    op.push(s);
    while(!op.empty()) {
        s = op.front();
        op.pop();
        for(int i = 0 ; i < n ; i++) {
            in(s, op, str, i, i+3);
            in(s, op, str, i, i+3+1);
            in(s, op, str, i-3, i);
            in(s, op, str, i-3-1, i);
        }
        if(str.find(t) != str.end()) {
            cout << "YES";
            return;
        }
    }
    cout << "NO";
}

void Solve() {
    int n, k;
    cin >> n >> k;
    string s, t;
    cin >> s >> t;
    if(n <= 5) {
        brutef(n, s, t);
        return;
    }
    vector<int> c(26, 0);
    for(int i = 0 ; i < n ; i++) {
        c[s[i]-'a']++;
        c[t[i]-'a']--;
    }
    for(int i = 0 ; i < 26 ; i++) {
        if(c[i] != 0) {
            cout << "NO";
            return;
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
