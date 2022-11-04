#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define pb push_back
#define mp make_pair
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pair pair<ll,ll>
#define full(x) x.begin(), x.end()
#define dec(x) fixed << setprecision(n)
using namespace std;

ll Solve(){
    int n, p = 0, neg;
    cin >> n;

    ll s = 0, ps = 0, ns = 0;

    vector<int> v(n);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] >= 0) ps += v[i];
        else ns += v[i];
    }

    return abs(abs(ps) - abs(ns));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
