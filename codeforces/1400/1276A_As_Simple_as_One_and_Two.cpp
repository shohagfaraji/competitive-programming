#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

bool f1(string &s, int i) {
    return (s[i] == 'o' && s[i+1] == 'n' && s[i+2] == 'e');
}

bool f2(string &s, int i) {
    return (s[i] == 't' && s[i+1] == 'w' && s[i+2] == 'o');
}

void Solve() {
    string s;
    cin >> s;
    int n = s.size();
    vector<int> one, two;
    for(int i = 0 ; i + 2 < n ; i++) {
        if(f1(s, i)) one.emplace_back(i+1);
        if(f2(s, i)) two.emplace_back(i+1);
    }
    vector<int> ans;
    int osz = one.size();
    for(int &i : two) {
        if(osz == 0) break;
        auto it = upper_bound(full(one), i);
        int x = it-one.begin();
        if(x < osz && i+2 == one[x]) {
            ans.emplace_back(i+2);
            one[x] = 0;
            i = 0;
        }
    }
    for(int &i : one) {
        if(i > 1 && s[i-2] == 'o'){
            ans.emplace_back(i+1);
        } else if(i > 0) {
            ans.emplace_back(i);
        }
    }
    for(int &i : two) {
        if(i > 1 && s[i-2] == 't') {
            ans.emplace_back(i+1);
        } else if(i > 0) {
            ans.emplace_back(i);
        }
    }
    cout << ans.size() << '\n';
    for(int &i : ans)
        cout << i << ' ';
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
