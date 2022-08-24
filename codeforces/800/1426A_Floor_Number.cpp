#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x, y;
    cin >> n >> x;
    
    if(n < 3) cout << 1 << '\n';
    else{
        y = (ceil((1.0 * n - 2) / x)) + 1;
        cout << y << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
