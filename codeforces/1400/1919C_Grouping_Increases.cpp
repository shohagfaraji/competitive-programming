#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int ans = 0, x = n, y = n;
    for(int i = 0 ; i < n ; i++){
        if(a[i] <= y) {
            y = a[i];
        } else {
            if(a[i] <= x) {
                x = a[i];
            } else {
                y = a[i];
                ans++;
            }
        }
        if(x < y) swap(x, y);
    }
    cout << ans;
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
