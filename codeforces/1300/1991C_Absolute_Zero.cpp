#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    set<ll> v[50];
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        v[0].insert(x);
    }
    ll mn = -1, mx = 12, lim = 50;
    ll i = 0, md;
    vector<int> result;
    while(mn != mx && --lim){
        mn = *v[i].begin();
        mx = *(--v[i].end());
        md = mn+((mx-mn)>>1);
        result.push_back(md);
        for(auto &j : v[i]){
            v[i+1].insert(abs(j-md));
        }
        i++;
    }
    if(mn == mx){
        cout << result.size() << '\n';
        for(int &i : result)
            cout << i << ' ';
    } else cout << -1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
