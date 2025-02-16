#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    if(n & 1) {
        cout << -1;
        return;
    }
    vector<pair<int,int>> ans;
    for(int i = 1 ; i < n ; i += 2) {
        if(a[i-1] == a[i]) {
            ans.emplace_back(i, i+1);
        } else {
            ans.emplace_back(i, i);
            ans.emplace_back(i+1, i+1);
        }
    }
    cout << ans.size() << '\n';
    for(int i = 0 ; i < ans.size() ; i++) {
        cout << ans[i].ff << ' ' << ans[i].ss << '\n';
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
