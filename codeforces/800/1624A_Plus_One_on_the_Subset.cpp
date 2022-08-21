#include<bits/stdc++.h>
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, t;
    cin >> n;

    vector<int> v;

    for(int i = 0 ; i < n ; i++){
        cin >> t;
        v.pb(t);
    }

    sort(full(v));

    cout << v[n-1] - v[0] << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}

