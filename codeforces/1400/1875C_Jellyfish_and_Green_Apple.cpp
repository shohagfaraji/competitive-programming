#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, m;
    cin >> n >> m;
    n %= m;
    ll c = 0, k = 0;
    while(n % m){
        c += n;
        n <<= 1;
        n %= m;
        k++;
        if(k > 32){
            c = -1;
            break;
        }
    }
    cout << c;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
