#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

bool prime(int n){
    for(int i = 2 ; i * i <= n ; i++){
        if(!(n % i)) return false;
    }
    return true;
}

void f(int n){
    if(prime(n) || n==1){
        if(n==1) cout << 1 << '\n';
        else cout << n << ' ' << 1 << '\n';
        return;
    } else cout << n << ' ';
    for(int i = n-1 ; i > 1 ; i--){
        if(!(n % i)){
            f(i);
            return;
        }
    }
}

void Solve(){
    int n;
    cin >> n;
    f(n);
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
