#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void f(vector<vector<string>> &a, int n, int i, string s, map<string,bool> &mp) {
    string t = s;
    for(int j = 0 ; j < 4 ; j++) {
        int x = s[j] - '0';
        for(int k = 0 ; k <= 9 ; k++) {
            if(k == x) continue;
            if(t[j] == '9') t[j] = '0';
            else t[j]++;
            a[i].emplace_back(t);
            if(mp.find(t) == mp.end()) {
                mp[t] = false;
            }
        }
        t[j] = s[j];
    }
}

void Solve() {
    int n;
    cin >> n;
    vector<vector<string>> a(n+1);
    a[0].emplace_back("shohag");
    map<string,bool> mp;
    for(int i = 1 ; i <= n ; i++) {
        string s;
        cin >> s;
        a[0].emplace_back(s);
        mp[s] = true;
        f(a, n, i, s, mp);
    }
    int cngs = 0;
    vector<string> ans;
    for(int i = 1 ; i <= n ; i++) {
        if(find(full(ans), a[0][i]) == ans.end()) {
            ans.emplace_back(a[0][i]);
        } else {
            for(int j = 0 ; j < 36 ; j++) {
                if(mp.find(a[i][j]) != mp.end()) {
                    if(!mp[a[i][j]]) {
                        cngs++;
                        ans.push_back(a[i][j]);
                        mp[a[i][j]] = true;
                        break;
                    }
                }
            }
        }
    }
    cout << cngs << '\n';
    for(string s : ans)
        cout << s << '\n';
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

