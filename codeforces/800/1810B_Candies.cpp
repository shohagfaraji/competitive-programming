#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n;
    cin >> n;
    if(!(n & 1)){
        cout << -1 << '\n';
        return;
    }
    vector<int> v;
    while(n > 1){
        int b = n + 1, c = n - 1;
        if((b / 2) & 1){
            v.pb(1);
            n = b / 2;
        }
        else{
            v.pb(2);
            n = c / 2;
        }
    }
    cout << v.size() << '\n';
    reverse(full(v));
    for(auto i : v) cout << i << ' ';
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
