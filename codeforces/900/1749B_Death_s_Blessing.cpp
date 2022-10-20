#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define full(x) x.begin(), x.end()
#define dec(x) fixed << setprecision(n)
using namespace std;

bool bysec(const pair<int,int> &x, const pair<int,int> &y){
    return (x.second < y.second);
}

int Solve(){
    int n, m;
    cin >> n;
    long long s = 0;
    vector <int> a(n), b(n);

    for(int i = 0 ; i < n ; i++) cin >> a[i];

    for(int i = 0 ; i < n ; i++) cin >> b[i];

    vector<pair <int,int> > v;

    for(int i = 0 ; i < n ; i++){
        v.pb(mp(a[i],b[i]));
    }

    sort(full(v), bysec);

    for(int i = 0 ; i < n-1 ; i++){
        s += v[i].ss + v[i].ff;
    }
    cout <<  s + v[n-1].ff << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
