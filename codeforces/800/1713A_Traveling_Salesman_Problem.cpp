#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pb push_back
#define full(x) x.begin(), x.end()
#define dec(x) fixed << setprecision(n)
using namespace std;

void Solve(){
    int n, x, y, xp, xn, yp, yn;
    xp = xn = yp = yn = 0;
    cin >> n;
    
    for(int i = 0 ; i < n ; i++){
        cin >> x >> y;
        if(x > 0) xp = max(xp, x);
        else if(x < 0) xn = max(xn, -x);
        else if(y > 0) yp = max(yp, y);
        else yn = max(yn, -y);
    }
    cout << 2 * (xp + xn + yp + yn) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}