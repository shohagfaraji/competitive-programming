#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k, x;
    cin >> n >> k;
    vector<int> c(k, 0);
    while(n--){
        cin >> x;
        c[x%k]++; 
    }
    int ans = k & 1 ? 0 : c[k>>1] - (c[k>>1] & 1);
    if(!(k & 1)) c[k>>1] = 0;
    ans += c[0] - (c[0] & 1);
    for(int i = 1 ; i <= (k>>1) ; i++){
        ans += min(c[i], c[k-i])<<1;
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
