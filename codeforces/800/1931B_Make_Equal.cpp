#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, ttl = 0, c = 0;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a){
        cin >> i;
        ttl += i;
    }
    ll pg = ttl / n, x = 0;
    for(int i = 0 ; i < n ; i++){
        if(x < 0) break;
        if(a[i] >= pg){
            x += a[i] - pg;
            a[i] = pg;
        } else {
            x -= pg - a[i];
        }
        c++;
    }
    cout << (c == n ? "YES" : "NO");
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
