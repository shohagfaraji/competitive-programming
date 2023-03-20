#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, q;
    cin >> n >> q;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(i) v[i] += v[i - 1];
    }
    int l, r, k;
    for(int i = 0 ; i < q ; i++){
        cin >> l >> r >> k;
        ll s = 0;
        --l; --r;
        if(!l) s = v[n - 1] - v[r];
        else s = v[n - 1] - v[r] + v[l - 1];
        s += (r - l + 1) * k;
        (s & 1) ? Y : N;
    }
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
