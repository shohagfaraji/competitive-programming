#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int a, b, n;
    cin >> a >> b >> n;
    int i = 0, t;
    while(true){
        i++;
        if(i & 1){
            if((t = __gcd(a, n)) > n){
                break;
            }
        } else {
            if((t = __gcd(b, n)) > n){
                break;
            }
        }
        n -= t;
    }
    cout << (!(i & 1) ? 0 : 1) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
