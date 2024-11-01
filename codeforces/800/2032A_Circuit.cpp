#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    int ones = 0;
    for(int i = 0 ; i < (n<<1) ; i++){
        cin >> x;
        ones += (x == 1);
    }
    int zrs = (n<<1) - ones;
    int mx = min(zrs, ones);
    int mn = (zrs & 1) | (ones & 1);
    cout << mn << ' ' << mx;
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
