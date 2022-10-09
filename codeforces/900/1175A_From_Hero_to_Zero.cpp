#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, k, s = 0;
    cin >> n >> k;

    while(n != 0){
        if(!(n % k)){
            n /= k;
            s++;
        }
        else{
            s += n % k;
            n -= (n % k);
        }
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
