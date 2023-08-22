#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, k, H, c = 0;
    cin >> n >> m >> k >> H;
    for(int i = 0 ; i < n ; i++){
        int x, y; cin >> x;
        bool ck = 0;
        if(H > x && (H+k > x+m*k)) ck = 1;
        else if(H < x && (x+k > H+m*k)) ck = 1;
        if(ck) continue;
        y = abs(H - x);
        if(!(y % k) && y){
            c += (m * k >= y);
        }
    }
    cout << c << '\n';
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
