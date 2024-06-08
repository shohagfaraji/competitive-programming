#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    int mn1, mn2, x1, x2;
    mn1 = mn2 = x1 = x2 = INT_MAX;
    int sm = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        sm += a[i];
        if(a[i] < mn1){
            mn2 = mn1;
            x2 = x1;
            mn1 = a[i];
            x1 = i+1;
        } else if(a[i] < mn2){
            mn2 = a[i];
            x2 = i+1;
        }
    }
    if(m >= n && n != 2){
        int i = 1;
        cout << (sm<<1) << '\n';
        while(--m){
            if(i == n) break;
            cout << i << ' ' << i+1 << '\n';
            i++;
        }
        cout << n << ' ' << 1 << '\n';
        while(m--){
            cout << x1 << ' ' << x2 << '\n';
        }
    } else cout << -1 << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
