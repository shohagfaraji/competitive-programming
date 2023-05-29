#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for(auto &i : v) cin >> i;
    sort(full(v), greater<int>());
    v.push_back(0);
    ll s = 0;
    int j = n - 2 * k;
    for(int i = 0 ; i < j ; i++){
        s += v[i];
    }
    ll temp = s;
    for(int i = 0 ; j < n ; i++){
        temp -= v[i];
        temp += (v[j] + v[j+1]);
        j += 2;
        s = max(s, temp);
    }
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
