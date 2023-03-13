#include<bits/stdc++.h>
#define pb push_back
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void dreamBig(){
    int n, k, x;
    cin >> n >> k;
    vector<int> v, a;
    for(int i = 0 ; i < k ; i++){
        cin >> x;
        v.pb(n - x);
    }
    sort(full(v));
    partial_sum(full(v), v.begin());
    ll c = 0;
    for(auto i : v){
        if(i < n) c++;
        else break;
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        dreamBig();
    }

    return 0;
}
