#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, x, y;
    cin >> n >> x >> y;
    ll lcm, sumN, sumX, sumY, t;
    lcm = (x * y) / __gcd(x, y);
    lcm = n / lcm;
    x = (n / x) - lcm;
    y = (n / y) - lcm;
    sumN = (n * (n + 1)) >> 1;
    sumX = sumN - (((n - x) * (n - x + 1)) >> 1);
    sumY = (y * (y + 1)) >> 1;
    cout << sumX - sumY;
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
