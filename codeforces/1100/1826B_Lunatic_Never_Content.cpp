#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int s = 0;
    vector<int> v(n);
    for(auto &i : v) cin >> i;
    for(int i = 0 ; i < n / 2 ; i++){
        s = __gcd(s, abs(v[i]-v[n-i-1]));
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
