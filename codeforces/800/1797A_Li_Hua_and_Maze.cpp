#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, p, q;
    cin >> n >> m;
    int x, y, a, b;
    cin >> x >> y >> a >> b;

    if((x == 1 && y == 1) || (x == n && y == 1) || (x == 1 && y == m) || (x == n && y == m)) p = 2;
    else if(x == 1 || y == 1 || x == n || y == m) p = 3;
    else p = 4;


    if((a == 1 && b == 1) || (a == n && b == 1) || (a == 1 && b == m) || (a == n && b == m)) q = 2;
    else if(a == 1 || b == 1 || a == n || b == m) q = 3;
    else q = 4;

    cout << min(p, q) << '\n';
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
