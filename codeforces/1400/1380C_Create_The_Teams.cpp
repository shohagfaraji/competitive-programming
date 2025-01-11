#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

ll f(vector<ll> &a, vector<int> &m, int &n, int &x, int idx){
    if(idx == n) return 0;
    if(m[idx] != -1) return m[idx];
    int p1 = f(a, m, n, x, idx + 1), p2;
    ll s = x / a[idx] + (x % a[idx] > 0);
    if(idx + s > n) p2 = p1;
    else p2 = f(a, m, n, x, idx + s) + 1;
    m[idx] = max(p1, p2);
    return m[idx];
}

void Solve(){
    int n, x;
    cin >> n >> x;
    ll t = 0, y;
    vector<int> m;
    vector<ll> a;
    for(int i = 0 ; i < n ; i++){
        cin >> y;
        if(y < x){
            a.emplace_back(y);
            m.emplace_back(-1);
        } else {
            t++;
        }
    }
    n = a.size();
    sort(full(a));
    cout << t + f(a, m, n, x, 0);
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
