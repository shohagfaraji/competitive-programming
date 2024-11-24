#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll ans[2000000];
ll a[1430][1430];

void Solve(){
    int n;
    cin >> n;
    cout << ans[n];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll c = 1;
    for(int i = 1 ; i <= 1429 ; i++){
        for(int j = 1 ; j <= i ; j++){
            a[i-j+1][j] = a[i-j+1][j-1] + a[i-j][j] - a[i-j][j-1] + c * c;
            ans[c] = a[i-j+1][j];
            c++;
        }
    }

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
