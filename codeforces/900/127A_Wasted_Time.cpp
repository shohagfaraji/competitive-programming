#include<bits/stdc++.h>
#define dec(x) fixed << setprecision(x)
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    double s = 0.0, p = 0.0;
    int x, y, lx, ly;
    for(int i = 0 ; i < n ; i++){
        cin >> x >> y;
        if(!i){
            lx = x, ly = y;
            continue;
        }
        p = (x - lx) * (x - lx);
        p += (y - ly) * (y - ly);
        s += sqrt(p);
        lx = x, ly = y;
    }
    s /= (double)50;
    s *= (double)k;
    cout << dec(9) << s << '\n';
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
