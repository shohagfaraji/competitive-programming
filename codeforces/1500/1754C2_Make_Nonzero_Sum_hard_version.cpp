#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    int oc = 0;
    for(int &i : a) {
        cin >> i;
        oc += (i != 0);
    }
    if(oc & 1) {
        cout << -1 << '\n';
        return;
    }
    int l, r, c;
    vector<pair<int,int>> ans;
    for(int i = 0 ; i < n ; i++) {
        if(a[i] == 0) {
            l = i, r = i;
            while(r+1 < n && !a[r+1]) r++;
            ans.emplace_back(l, r);
            i = r;
            continue;
        }
        l = i, r = i + 1, c = 1;
        while(a[r] == 0) {
            r++, c++;
        }
        if(c & 1) {
            a[r] = ~a[r];
            a[r] += 1;
        }
        if(a[l] + a[r] == 0) {
            ans.emplace_back(l, r);
        } else {
            ans.emplace_back(l, l);
            ans.emplace_back(l+1, r);
        }
        i = r;
    }
    cout << ans.size() << '\n';
    for(int i = 0 ; i < ans.size() ; i++) {
        cout << ++ans[i].ff << ' ' << ++ans[i].ss << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
    }

    return 0;
}
