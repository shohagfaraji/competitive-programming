#include<bits/stdc++.h>
#define mx 1000000
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

vector<int> a;

void Solve(){
    int n;
    cin >> n;
    auto it = lower_bound(full(a), n);
    cout << int(it-a.begin())+1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n = 1;
    while(n <= mx){
        a.push_back(n);
        n = ((a.back()+1)<<1);
    }

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
