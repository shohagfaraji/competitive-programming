#include<bits/stdc++.h>
#define pb push_back
using namespace std;

void Solve(){
    int n, sa, sb, c;
    cin >> n;
    sa = sb = c = 0;
    vector<int> a(n), b(n);
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        sa += a[i];
    }
    for(int i = 0 ; i < n ; i++){
        cin >> b[i];
        sb += b[i];
    }
    if(sa != sb) cout << -1 << '\n';
    else{
        vector<int> x, y;
        for(int i = 0 ; i < n ; i++){
            if(a[i] > b[i]){
                while(a[i] > b[i]){
                    x.pb(i + 1);
                    a[i]--;
                }
            }
            else{
                while(a[i] < b[i]){
                    y.pb(i + 1);
                    a[i]++;
                }
            }
        }
        n = x.size();
        cout << n << '\n';
        for(int i = 0 ; i < n ; i++){
            cout << x[i] << ' ' << y[i] << '\n';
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
