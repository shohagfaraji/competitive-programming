#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    for(int i = 2 ; i <= n ; i++){
        int x = n - i - 1;
        if((__gcd(x, i) == 1) && x != i && i != 1){
            cout << x << ' ' << i << ' ' << 1 << '\n';
            return;
        }
    }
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
