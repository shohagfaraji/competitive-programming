#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int a1, a2, b1, b2;
    cin >> a1 >> a2 >> b1 >> b2;
    int ans = 0;
    ans += ((a1 > b1) & (a2 >= b2)) | ((a1 >= b1) & (a2 > b2));
    ans += ((a1 > b2) & (a2 >= b1)) | ((a1 >= b2) & (a2 > b1));
    cout << (ans << 1);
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
