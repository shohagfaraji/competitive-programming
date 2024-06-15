#include<bits/stdc++.h>
#define ll long long
using namespace std;

int len(int n){
    int l = 0;
    while(n){
        l++;
        n /= 10;
    }
    return l;
}

void Solve(){
    int n, m, l;
    cin >> n;
    l = len(n), m = n;
    ll x = 0, y;
    for(int i = 0 ; i < l ; i++){
        y = m % 10;
        m /= 10;
        if(y == 7) x |= (1<<i);
    }
    for(int i = 1 ; i < l ; i++){
        x += (1<<i);
    }
    cout << ++x;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
