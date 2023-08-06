#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    int mx = 0;
    for(auto &i : a) cin >> i;
    for(int i = n - 2 ; i >= 0 ; i--){
        if(a[i] <= a[i+1]) continue;
        else mx = max(mx, a[i]);
    }
    cout << mx << '\n';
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
