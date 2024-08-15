#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int l, r, L, R;
    cin >> l >> r >> L >> R;
    int ans = r - l;
    if(l == L && R == r){
        cout << ans;
    } else if(l <= L && R <= r){
        ans = R - L;
        if(l==L || r==R){
            ans++;
        } else {
            ans += 2;
        }
        cout << ans;
    } else if(L <= l && r <= R){
        ans = r - l;
        if(l==L || r==R){
            ans++;
        } else {
            ans += 2;
        }
        cout << ans;
    } else if(l <= L && L <= r){
        ans = r - L + 2;
        cout << ans;
    } else if(L <= l && l <= R){
        ans = R - l + 2;
        cout << ans;
    } else if(L <= r && r <= R){
        ans = R - r + 2;
        cout << ans;
    } else if(l <= R && R <= r){
        ans = r - R + 2;
        cout << ans;
    } else cout << 1;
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
