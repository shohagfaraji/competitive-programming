#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    int ans = 0, x, g = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(x == 0){
            if(g > 0){
                ans++;
                g--;
            }
        } else if(x >= k){
            g += x;
        }
    }
    cout << ans;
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
