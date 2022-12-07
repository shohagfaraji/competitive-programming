#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll Solve(){
    ll n;
    cin >> n;
    return n & 1 ? (n / 2) + 1 : n / 2;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
