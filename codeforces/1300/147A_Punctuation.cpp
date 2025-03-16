#include<bits/stdc++.h>
using namespace std;

bool f(string &t) {
    return (t != "" && t != "." && t != "," && t != "!" && t != "?");
}

void Solve() {
    string s;
    getline(cin, s);
    vector<string> ans;
    int n = s.size();
    string t = "";
    for(int i = 0 ; i < n ; i++) {
        if(isalpha(s[i]) == 0 || s[i] == ' ') {
            if(f(t)) ans.emplace_back(t);
            t = s[i];
            if(s[i] != ' ') ans.emplace_back(t);
            t = "";
        } else {
            t.push_back(s[i]);
        }
    }
    if(f(t)) ans.emplace_back(t);
    for(int i = 0 ; i < ans.size() ; i++) {
        if(i && f(ans[i])) cout << " ";
        cout << ans[i];
    }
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
