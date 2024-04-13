#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int k, q, x, y;
    cin >> k >> q;
    vector<int> a(k);
    for(auto &i : a) cin >> i;
    while(q--){
        cin >> x;
        cout << min(x, a[0]-1) << ' ';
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
