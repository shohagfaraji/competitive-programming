#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 2e5+3;
vector<ll> a(N);

void sum(){
    a[1] = 1;
    for(int i = 2 ; i <= N ; i++){
        a[i] = a[i-1] + i;
    }
}
void Solve(){
    ll n, k, x;
    cin >> n >> k >> x;
    ll p = n - k + 1;
    ll b = ((n + p) * (n - p + 1)) >> 1;
    if(a[n] < x || a[k] > x || (b < x && x > a[k])){
        cout << "NO";
        return;
    }
    cout << "YES";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    sum();
    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
