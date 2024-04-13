#include<bits/stdc++.h>
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, x;
    cin >> n;
    map<int,int> m;
    while(n--){
        cin >> x;
        m[x]++;
    }
    ll ans = 0;
    for(auto i : m){
        ans += i.ss > 1;
    }
    cout << ans;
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
