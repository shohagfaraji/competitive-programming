#include<bits/stdc++.h>
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if(n < 10) cout << n << '\n';
    else{
        vector<int> v;
        int s = 0, l = 9;
        while(s < n && l > 0){
            v.pb(min(n - s, l));
            s += l;
            l--;
        }
        if(s < n) cout << -1 << '\n';
        else{
            reverse(full(v));
            for(auto i : v) cout << i;
            cout << '\n';
        }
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