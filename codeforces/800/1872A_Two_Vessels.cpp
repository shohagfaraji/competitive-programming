#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int a, b, c;
    cin >> a >> b >> c;
    int x = abs(a - b);
    if(x & 1) x++;
    x >>= 1;
    cout << ceil(1.0 * x / c) << '\n';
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
