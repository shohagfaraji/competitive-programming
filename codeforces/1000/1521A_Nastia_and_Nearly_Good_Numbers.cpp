#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    ll a, b, c;
    cin >> a >> b;
    if(b == 1) N;
    else {Y; cout << a << ' ' << a * b << ' ' << a * (b + 1) << '\n';}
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
