#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, mx = -1;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    if(n == 1) cout << v[0] << '\n';
    else{
        sort(full(v));
        for(int i = 1 ; i < n ; i++){
            if(i > 1){
                mx = max(mx, max(v[i] - v[i - 1], v[i - 1] - v[i - 2]));
            }
            else mx = max(mx, max(v[i] - v[i - 1], v[i - 1]));
        }
        cout << mx << '\n';
    }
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
