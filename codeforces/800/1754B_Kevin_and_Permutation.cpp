#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int x = (n / 2) + 1;
    for(int i = 0, j = 1 ; i < n / 2 ; i++){
        cout << x++ << ' ' << j++ << ' ';
    }
    if(n & 1) cout << n;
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