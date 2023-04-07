#include<bits/stdc++.h>
#define pb push_back
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n - 1), b;
    for(int i = 0 ; i < n - 1 ; i++) cin >> a[i];
    b.pb(a[0]);
    for(int i = 0 ; i < n - 2 ; i++){
        b.pb(min(a[i], a[i + 1]));
    }
    b.pb(a[n - 2]);
    for(auto i : b) cout << i << ' ';
    cout << '\n';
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
