#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int i = 1, c = 0, x = 0;
    while(abs(x)<=n){
        x += (c & 1 ? -i : i);
        c++, i += 2;
    }
    cout << (!(c & 1) ? "Kosuke" : "Sakurako");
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
