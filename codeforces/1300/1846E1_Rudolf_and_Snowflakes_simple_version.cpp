#include<bits/stdc++.h>
#define mx 1000000
#define ll long long
using namespace std;

bool a[mx];

void Solve(){
    int n;
    cin >> n;
    cout << (a[n] ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll k, n, p;
    for(k = 2 ; k <= 1000 ; k++){
        n = 1 + k;
        p = k * k;
        for(int j = 2 ; j <= 20 ; j++){
            n += p;
            if(n > mx) break;
            a[n] = true;
            p *= k;
        }
    }

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
