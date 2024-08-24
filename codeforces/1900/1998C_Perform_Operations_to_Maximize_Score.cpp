#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll n, k;

ll f1(vector<int> z, vector<int> o){
    ll ans = 0;
    if(!o.empty()){
        ans = o[0] + k;
        o.erase(o.begin());
        vector<int> t;
        for(int &i : z) t.push_back(i);
        for(int &i : o) t.push_back(i);
        sort(t.begin(), t.end());
        ans += t[(n>>1)-1];
    }
    return ans;
}

ll f2(vector<int> z, vector<int> o){
    ll ans = 0;
    int idx = (n-1)>>1, c;
    if(!z.empty()){
        ans = z[0];
        z.erase(z.begin());
        ll rem = k, req;
        ll l = 0, r = 2e9, m;
        while(l <= r){
            m = l+((r-l)>>1);
            rem = k, c = 0;
            for(int &j : o){
                req = max(m-j, 0ll);
                if(req <= rem){
                    rem -= req;
                    c++;
                }
            }
            for(int &j : z){
                c += (j >= m);
            }
            if(c > idx) l = m + 1;
            else r = m - 1;
        }
        ans += r;
    }
    return ans;
}

void Solve(){
    cin >> n >> k;
    vector<int> a(n), z, o;
    for(auto &i : a) cin >> i;
    int x;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(x) o.push_back(a[i]);
        else z.push_back(a[i]);
    }
    sort(z.rbegin(), z.rend());
    sort(o.rbegin(), o.rend());
    ll ans = max(f1(z, o), f2(z, o));
    cout << ans;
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
