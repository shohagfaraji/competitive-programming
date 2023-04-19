#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, k;
    cin >> n >> k;
    if(!(n & 1)) cout << n + 2 * k << '\n';
    else{
        int d;
        for(int i = 3 ; i <= n ; i++){
            if(!(n % i)){
                d = i;
                break;
            }
        }
        cout << n + (2 * (k - 1)) + d << '\n';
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
