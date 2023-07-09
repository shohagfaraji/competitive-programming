#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x, c = 0;
    cin >> n >> x;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int mn, mx;
    mn = mx = a[0];
    for(int i = 1 ; i < n ; i++){
        if(a[i] > mx) mx = a[i];
        if(a[i] < mn) mn = a[i];
        if(mx - mn > 2 * x){
            c++;
            mn = mx = a[i];
        }
    }
    cout << c << '\n';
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
