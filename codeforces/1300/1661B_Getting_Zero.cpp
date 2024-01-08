#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll ans, x, y, z;

void Solve(){
    int n;
    cin >> n;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        ans = 31;
        for(int j = 0 ; j <= 15 ; j++){
            y = x + (z = j);
            while(y % 32768){
                y <<= 1;
                z++;
            }
            ans = min(ans, z);
        }
        cout << ans << ' ';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
