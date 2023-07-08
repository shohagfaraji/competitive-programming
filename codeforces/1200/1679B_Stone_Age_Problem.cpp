#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    set<int> s;
    ll sum = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        sum += a[i];
        s.insert(i+1);
    }
    int t, i, x, lst;
    while(q--){
        cin >> t;
        if(t == 1){
            cin >> i >> x;
            sum += x;
            if(s.find(i) == s.end()){
                sum -= lst;
                a[i-1] = x;
                s.insert(i);
            } else {
                sum -= a[i-1];
                a[i-1] = x;
            }

        } else {
            cin >> x;
            lst = x;
            sum = 1ll * n * lst;
            s.clear();
        }
        cout << sum << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
