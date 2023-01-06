#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    for(int i = 0 ; i < n ; i++) cin >> x;
    x = 10 - n;
    cout << ((x * (x - 1)) / 2) * 6 << '\n';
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
