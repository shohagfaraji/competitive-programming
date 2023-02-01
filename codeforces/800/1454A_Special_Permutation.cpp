#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    for(int i = 2 ; i < n ; i++){
        cout << i << ' ';
    }
    cout << n << ' ' << 1 << '\n';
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
