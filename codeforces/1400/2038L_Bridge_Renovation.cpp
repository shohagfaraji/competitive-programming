#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int a = 18, b = 21, c = 25;
    a *= n, b *= n, c *= n;
    int ans = 0, nd;
    if(c > 0){
        nd = c / 25;
        ans += (nd >> 1);
        ans += (nd & 1);
        if(nd & 1){
            if(b > 0) b -= 21;
            else if(a > 0) a -= 18;
        }
    }
    if(b > 0){
        nd = b / 21;
        nd >>= 1;
        ans += nd;
        if(a > 0)
            a -= nd * 18;
    }
    if(a > 0){
        nd = a / 18;
        ans += (nd / 3);
        ans += int((nd % 3) > 0);
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
