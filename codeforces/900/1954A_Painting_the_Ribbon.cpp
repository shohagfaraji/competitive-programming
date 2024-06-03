#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, k;
    cin >> n >> m >> k;
    int x = (n/m)+(n%m>0);
    n -= x;
    cout << (k < n ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
