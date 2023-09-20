#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, ans = -1;
    cin >> n;
    vector<int> a(1001, 0);
    for(int i = 1 ; i <= n ; i++){
        int x; cin >> x;
        a[x] = i;
    }
    for(int i = 1000 ; i ; i--){
        if(!a[i]) continue;
        for(int j = 1000 ; j ; j--){
            if(!a[j]) continue;
            if(__gcd(i, j) == 1){
                ans = max(ans, a[i] + a[j]);
            }
        }
    }
    cout << ans << '\n';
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
