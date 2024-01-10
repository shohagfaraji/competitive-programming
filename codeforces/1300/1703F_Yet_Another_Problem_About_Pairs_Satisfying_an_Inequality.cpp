#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    vector<int> a;
    map<int,int> m;
    for(int i = 1 ; i <= n ; i++){
        cin >> x;
        if(x < i){
            m[i] = 1;
            a.pb(x);
        }
    }
    sort(full(a));
    ll ans = 0, l, r, md, k = a.size();
    for(int i = 1 ; i <= n ; i++){
        if(m[i]){
            l = 0, r = k;
            while(l < r){
                md = l+((r-l)>>1);
                if(a[md] <= i) l = md + 1;
                else r = md;
            }
            if(l < k && a[l] <= i) l++;
            ans += k - l;
        }
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
