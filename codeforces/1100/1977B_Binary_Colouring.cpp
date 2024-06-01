#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll x;
    cin >> x;
    vector<int> a(31, 0);
    for(int i = 0 ; i < 31 ; i++){
        if(1ll&(x>>i)){
            if(a[i]){
                a[i+1] = 1;
                a[i] = 0;
            } else if(i){
                if(a[i-1]){
                    a[i+1] = 1;
                    a[i-1] = -1;
                } else {
                    a[i] = 1;
                }
            } else a[i] = 1;
        }
    }
    cout << 31 << '\n';
    for(int i : a) cout << i << ' ';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
