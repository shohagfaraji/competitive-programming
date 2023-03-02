#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, s = 0, mx = 0;
    cin >> n;
    vector<int> v(n), a;
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        a.pb(v[i]);
        sort(full(a), greater<int>());
        if(!v[i]){
            s += a[0];
            a.erase(a.begin());
        }
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}
