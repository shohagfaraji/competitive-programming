#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    int l = 0, r = n - 1, mn = 1, mx = n;
    while(l <= r){
        if(v[l] == mn){
            l++;
            mn++;
        }
        else if(v[l] == mx){
            l++;
            mx--;
        }
        else if(v[r] == mn){
            r--;
            mn++;
        }
        else if(v[r] == mx){
            r--;
            mx--;
        }
        else break;
    }
    if(l <= r) cout << ++l << ' ' << ++r << '\n';
    else cout << -1 << '\n';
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
