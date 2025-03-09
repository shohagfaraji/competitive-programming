#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(a.begin(), a.end());
    int l = 0, r = n - 1;
    vector<int> ans;
    while(l <= r) {
        if(l == r) {
            ans.emplace_back(a[l++]);
        } else {
            ans.emplace_back(a[r--]);
            ans.emplace_back(a[l++]);
        }
    }
    reverse(ans.begin(), ans.end());
    for(int i : ans) cout << i << ' ';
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
