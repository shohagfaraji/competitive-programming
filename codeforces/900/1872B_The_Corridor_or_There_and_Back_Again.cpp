#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, ans = (1<<30);
    cin >> n;
    for(int i = 0 ; i < n ; i++){
        int d, s;
        cin >> d >> s;
        s--;
        s >>= 1;
        ans = min(ans, d + s);
    }
    cout << ans << '\n';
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
