#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<ll> a(n+1, 0);
    for(int i = 1 ; i <= n ; i++){
        cin >> a[i];
        a[i] += a[i-1];
    }
    string s;
    cin >> s;
    ll ans = 0;
    int l = 0, r = n - 1;
    while(l < r){
        if(s[l]=='L'){
            while(r>l && s[r]!='R') r--;
            if(s[r]=='R') {
                ans += a[r+1]-a[l];
                r--;
            }
        }
        l++;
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
