#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<pair<int,int>> a(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> a[i].ff;
        a[i].ss = i;
    }
    sort(a.begin(), a.end());
    vector<ll> ps(n+1, 0);
    for(int i = 0 ; i < n ; i++) {
        ps[i+1] = 1ll * a[i].ff + ps[i];
    }
    vector<int> nc;
    for(int i = 0 ; i < n ; i++) {
        ll hlf = (ps[n] - a[i].ff) >> 1;
        bool ck = ((ps[n] - (1ll * a[i].ff)) == (hlf << 1));
        if(a[i].ff == a[n-1].ff) {
            if(ck && hlf == a[n-2].ff)
                nc.emplace_back(a[i].ss+1);
        } else {
            if(ck && hlf == a[n-1].ff)
                nc.emplace_back(a[i].ss+1);
        }
    }
    cout << nc.size() << '\n';
    for(int &i : nc) cout << i << ' ';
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
