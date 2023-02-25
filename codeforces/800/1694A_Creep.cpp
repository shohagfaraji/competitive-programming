#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int a, b;
    cin >> a >> b;
    int mx = max(a, b);
    int mn = (a + b) - mx;
    for(int i = 0 ; i < mn ; i++){
        cout << "01";
    }
    for(int i = 0 ; i < mx - mn ; i++){
        cout << (a == mx ? 0 : 1);
    }
    cout << '\n';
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
