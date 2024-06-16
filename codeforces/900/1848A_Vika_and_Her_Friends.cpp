#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, m, k, x, y;
    cin >> n >> m >> k >> x >> y;
    int s = x + y, f = 1;
    for(int i = 0 ; i < k ; i++){
        cin >> x >> y;
        f &= (abs(s-x-y)&1);
    }
    cout << (f ? "YES" : "NO");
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
