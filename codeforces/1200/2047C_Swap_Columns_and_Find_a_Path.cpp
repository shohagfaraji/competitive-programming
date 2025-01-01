#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<pair<int,int>> a(n, {0, 0});
    for(int i = 0 ; i < (n<<1) ; i++){
        if(i >= n){
            cin >> a[i%n].ss;
        } else {
            cin >> a[i].ff;
        }
    }
    ll sum = 0, ans = -1e9, mx;
    for(int i = 0 ; i < n ; i++){
        sum += max(a[i].ff, a[i].ss);
    }
    for(int i = 0 ; i < n ; i++){
        mx = max(a[i].ff, a[i].ss);
        ans = max(ans, sum + a[i].ff + a[i].ss - mx);
    }
    cout << ans;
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