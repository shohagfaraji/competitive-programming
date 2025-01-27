#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n, m;
    cin >> n;
    vector<int> a(n), b(n);
    for(auto &i : a) cin >> i;
    for(auto &i : b) cin >> i;
    cin >> m;
    map<int,int> mp;
    int x, c = 0;
    for(int i = 0 ; i < m ; i++) {
        cin >> x;
        mp[x]++;
    }
    bool ck = true, lst = false;
    for(int i = 0 ; i < n ; i++) {
        if(b[i] == x) lst = true;
        if(a[i] != b[i]) {
            if(mp.find(b[i]) != mp.end()) {
                if(mp[b[i]] <= 0) {
                    ck = false;
                    break;
                } else {
                    mp[b[i]]--;
                }
            } else {
                ck = false;
                break;
            }
        }
    }
    cout << ((ck && lst) ? "YES" : "NO");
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
