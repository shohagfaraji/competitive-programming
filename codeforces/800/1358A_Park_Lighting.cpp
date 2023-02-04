#include<bits/stdc++.h>
using namespace std;

bool ck(int *n, int *m){
    return (((*n & 1) && !(*m & 1)) || ((*m & 1) && !(*n & 1)));
}
void Solve(){
    int n, m;
    cin >> n >> m;
    if(n == 1 && m == 1) ++n;
    if(!(n & 1) && !(m & 1)) cout << (n / 2) * m << '\n';
    else if(ck(&n, &m)){
        if(n & 1) cout << (m / 2) * n << '\n';
        else cout << (n / 2) * m << '\n';
    }
    else cout << ((m + 1) / 2) + ((n / 2) * m) << '\n';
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
