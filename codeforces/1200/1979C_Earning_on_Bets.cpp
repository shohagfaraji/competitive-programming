#include<bits/stdc++.h>
#define ll long long
using namespace std;

int gcd(int x, int y){
    return y == 0 ? x : gcd(y, x % y);
}

long long lcm(int a, int b){
    return (a / gcd(a, b)) * b;
}

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    ll l = 1;
    for(auto &i : a){
        cin >> i;
        l = lcm(l, i);
    }
    int s = 0;
    for(int i = 0 ; i < n ; i++){
        s += (l / a[i]);
    }
    if(s < l){
        for(int i = 0 ; i < n ; i++){
            cout << (l / a[i]) << ' ';
        }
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
