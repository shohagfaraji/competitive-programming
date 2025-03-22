#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    vector<pair<int,int>> zrs;
    for(int i = 0 ; i < n ; i++) {
        if(a[i] == 0) {
            int l = i;
            while(i + 1 < n && !a[i+1]) i++;
            zrs.emplace_back(l+1, i+1);
        }
    }
    if(zrs.size() == 0) {
        cout << 1 << '\n';
        cout << 1 << ' ' << n << '\n';
        return;
    } else if(zrs[0].ss - zrs[0].ff == n - 1){
        int m1 = (n >> 1), m2 = (n + 1) >> 1;
        cout << 3 << '\n';
        cout << m2+1 << ' ' << n << '\n';
        cout << 1 << ' ' << m1+(n&1) << '\n';
        cout << 1 << ' ' << 2 << '\n';
        return;
    }
    int dc = 0;
    int i = zrs.size() - 1;
    while(i >= 0) {
        if(zrs[i].ff == zrs[i].ss) {
            if(zrs[i].ss < n) {
                zrs[i].ss++;
            } else if(zrs[i].ff > 1) {
                zrs[i].ff--;
            }
        }
        dc += zrs[i].ss - zrs[i].ff;
        i--;
    }
    int m = zrs.size();
    cout << m + (n-dc > 1) << '\n';
    for(int i = m - 1 ; i >= 0 ; i--) {
        cout << zrs[i].ff << ' '  << zrs[i].ss << '\n';
    }
    if(n-dc > 1) cout << 1 << ' ' << (n-dc) << '\n';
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
