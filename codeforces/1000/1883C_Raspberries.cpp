#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k, d, x;
    cin >> n >> k;
    int evn = 0, ans = INT_MAX;
    bool ck = false;
    while(n--){
        cin >> x;
        if(!(x % k)) ck = true;
        if(!(x & 1)) evn++;
        if(x >= k){
            d = x / k;
            d++;
            d *= k;
            d -= x;
        } else d = k - x;
        ans = min(ans, d);
    }
    if(!ck){
        if(k == 4){
            ans = min(ans, 2 - evn);
            ans = (evn >= 2 ? 0 : ans);
        }
    } else ans = 0;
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
