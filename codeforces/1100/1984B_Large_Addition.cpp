#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n;
    cin >> n;
    n = n - (n % 10) + (n % 10 + 1) % 10;
    bool ck = true;
    while(n > 9){
        if(n % 10 == 0){
            ck = false;
            break;
        }
        n /= 10;
    }
    ck &= (n == 1);
    cout << (ck ? "YES" : "NO");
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
