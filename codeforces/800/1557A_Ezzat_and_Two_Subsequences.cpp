#include<bits/stdc++.h>
#define ll long long
#define dec(x) fixed << setprecision(x)
using namespace std;

void Solve(){
    int n;
    cin >> n;
    ll mx, S = 0, x;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(!i) mx = x;
        if(x > mx){
            mx = x;
        }
        S += x;
    }
    cout << dec(9) << 1.0 * (S - mx) / (n - 1) + mx << '\n';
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
