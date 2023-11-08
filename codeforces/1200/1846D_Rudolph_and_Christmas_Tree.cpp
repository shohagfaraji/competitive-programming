#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    long double d, h, ans = 0.0;
    cin >> n >> d >> h;
    long double x, p, d2, h2;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(i && p + h > x){
            d2 = d * (p - x + h) / h;
            h2 = x - p;
            ans += (d + d2) / 2.0 * h2;
        } else ans += h * (d / 2);
        p = x;
    }
    cout << fixed << setprecision(7) << ans;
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
