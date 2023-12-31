#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

ll gcd(long long int a, long long int b){
	return (!b ? a : gcd(b, a%b));
}

ll lcm(int a, int b){
    return (a / gcd(a, b)) * b;
}

void Solve(){
    ll a, b, x;
    cin >> a >> b;
    x = lcm(a, b);
    if(x != b) cout << x;
    else cout << x * (b / a);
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
