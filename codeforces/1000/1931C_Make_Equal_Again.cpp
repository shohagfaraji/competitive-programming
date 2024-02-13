#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int l, r, x;
    int f1, f2;
    f1 = f2 = 1;
    for(int i = 0 ; i < n ; i++){
        if(a[i] == a[0] && f1) l = i;
        else f1 = 0;
        if(a[n-i-1] == a[0] && f2) r = n - i - 1;
        else f2 = 0;
    }
    if(a[0] == a[n-1]){
        if(l >= r) cout << 0;
        else cout << r - l - 1;
    } else {
        f1 = f2 = 1;
        for(int i = 0 ; i < n ; i++){
            if(a[i] == a[0] && f1) l = i;
            else f1 = 0;
            if(a[n-i-1] == a[n-1] && f2) r = n - i - 1;
            else f2 = 0;
        }
        ll x = l+1, y = n-r;
        if(x >= y) cout << n - x;
        else cout << n - y;
    }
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
