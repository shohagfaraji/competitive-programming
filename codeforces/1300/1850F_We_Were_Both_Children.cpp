#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n+1, 0);
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(x <= n) a[x]++;
    }
    int ans = 0;
    for(int i = 1 ; i <= n ; i++){
        int c = 0;
        for(int j = 1 ; j * j <= i ; j++){
            if(!(i % j)){
                c += a[j];
                if(i / j != j) c += a[i/j];
            }
        }
        ans = max(ans, c);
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

