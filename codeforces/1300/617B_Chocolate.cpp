#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    bool f = false;
    for(int &i : a){
        cin >> i;
        f |= bool (i);
    }
    if(!f){
        cout << 0;
        return;
    }
    ll ans = 1, lst = -1;
    for(int i = 0 ; i < n ; i++){
        if(a[i] == 1){
            if(lst != -1){
                ans *= (i - lst);
            }
            lst = i;
        }
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
