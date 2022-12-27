#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, s = 1;
    cin >> n;

    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s *= v[i];
    }
    s += n - 1;
    s *= 2022;
    cout << s << '\n';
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
