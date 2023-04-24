#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if(n == 1){
        cout << 1 << '\n';
        return;
    }
    if(n & 1){
        cout << -1 << '\n';
        return;
    }
    for(int i = n ; i >= 2 ; i -= 2){
        cout << i << ' ' << (n + 1) - i << ' ';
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
