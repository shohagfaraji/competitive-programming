#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

class node{
public:
    int x1, y1, x2, y2, x3, y3;
};

node f(vector<ll>&a, vector<ll>&b, vector<ll>&c, ll n, ll x){
    node ans;
    ans.x1 = ans.x2 = ans.x3 = -1;
    ans.y1 = ans.y2 = ans.y3 = -1;
    ll l, m, r;
    l = m = r = ans.x1 = 0;
    auto it = lower_bound(full(a), x);
    ans.y1 = it - a.begin();
    int i = ans.y1 + 1, j = ans.y1;
    for(; i < n && m < x ; i++){
        m = b[i] - b[j];
    }
    ans.x2 = ans.y1 + 1;
    ans.y2 = j = i-1;
    for(; i < n && r < x ; i++){
        r = c[i] - c[j];
    }
    if(r >= x){
        ans.x3 = j+1;
        ans.y3 = n-1;
    }
    return ans;
}

void Solve(){
    ll n, tot, x;
    cin >> n;
    vector<ll> a(n);
    tot = 0;
    for(ll &i : a){
        cin >> i;
        tot += i;
    }
    x = (tot/3)+(tot%3>0);
    for(int i = 1 ; i < n ; i++){
        a[i] += a[i-1];
    }
    vector<ll> b(n);
    for(ll &i : b) cin >> i;
    for(int i = 1 ; i < n ; i++){
        b[i] += b[i-1];
    }
    vector<ll> c(n);
    for(ll &i : c) cin >> i;
    for(int i = 1 ; i < n ; i++){
        c[i] += c[i-1];
    }
    node ans = f(a, b, c, n, x);
    if(ans.x3!=-1 && ans.y3!=-1){
        cout << ans.x1+1 << ' ' << ans.y1+1 << ' ';
        cout << ans.x2+1 << ' ' << ans.y2+1 << ' ';
        cout << ans.x3+1 << ' ' << ans.y3+1;
        return;
    }
    ans = f(a, c, b, n, x);
    if(ans.x3!=-1 && ans.y3!=-1){
        cout << ans.x1+1 << ' ' << ans.y1+1 << ' ';
        cout << ans.x3+1 << ' ' << ans.y3+1 << ' ';
        cout << ans.x2+1 << ' ' << ans.y2+1;
        return;
    }
    ans = f(b, a, c, n, x);
    if(ans.x3!=-1 && ans.y3!=-1){
        cout << ans.x2+1 << ' ' << ans.y2+1 << ' ';
        cout << ans.x1+1 << ' ' << ans.y1+1 << ' ';
        cout << ans.x3+1 << ' ' << ans.y3+1;
        return;
    }
    ans = f(b, c, a, n, x);
    if(ans.x3!=-1 && ans.y3!=-1){
        cout << ans.x3+1 << ' ' << ans.y3+1 << ' ';
        cout << ans.x1+1 << ' ' << ans.y1+1 << ' ';
        cout << ans.x2+1 << ' ' << ans.y2+1;
        return;
    }
    ans = f(c, a, b, n, x);
    if(ans.x3!=-1 && ans.y3!=-1){
        cout << ans.x2+1 << ' ' << ans.y2+1 << ' ';
        cout << ans.x3+1 << ' ' << ans.y3+1 << ' ';
        cout << ans.x1+1 << ' ' << ans.y1+1;
        return;
    }
    ans = f(c, b, a, n, x);
    if(ans.x3!=-1 && ans.y3!=-1){
        cout << ans.x3+1 << ' ' << ans.y3+1 << ' ';
        cout << ans.x2+1 << ' ' << ans.y2+1 << ' ';
        cout << ans.x1+1 << ' ' << ans.y1+1;
    } else cout << -1;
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
