#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(full(a));
    int mn = n, v, tot, idx;
    for(int i = 0 ; i < n - 2 ; i++){
        v = a[i] + a[i+1];
        auto it = lower_bound(full(a), v);
        idx = it - a.begin();
        tot = i + (n - idx);
        mn = min(mn, tot);
    }
    cout << mn;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
