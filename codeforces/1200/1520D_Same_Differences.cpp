#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    map<int,int> m;
    long long ans = 0;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        x -= i;
        ans += m[x]++;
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
