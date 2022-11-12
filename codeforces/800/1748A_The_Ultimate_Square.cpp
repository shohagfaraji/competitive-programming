#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n, c = 0;
    cin >> n;

    c =ceil(1.0 * n / 2);

    cout << c << '\n';

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();
//        cout << Solve() << '\n';

    return 0;
}
