#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m;
    cin >> n;
    m = n>>1;
    for(int i = 1 ; i <= m ; i++){
        cout << i << ' ' << n-i+1 << ' ';
        if(i==m){
            if(n & 1) cout << i+1;
            return;
        }
    }
    cout << n;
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
