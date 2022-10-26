#include<bits/stdc++.h>
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, l;
    double s;
    cin >> n >> l;

    vector<int> v(n), a;

    for(int i = 0 ; i < n ; i++) cin >> v[i];

    sort(full(v));

    a.pb(v[0] - 0);
    a.pb(l - v[n-1]);

    for(int i = 0 ; i < n - 1 ; i++){
        a.pb(abs(v[i] - v[i + 1]));
    }

    s = max(a[0], a[1]);

    sort(full(a), greater<int>());

    s = max(1.0 *  a[0] / 2, s);

    cout << fixed << setprecision(10) << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
