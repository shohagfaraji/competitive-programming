#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

int getEvn(int l, int r){
    for(int i = r ; i >= l ; i--){
        if(!(i & 1)){
            return i;
        }
    }
    return 0;
}

void Solve(){
    int l, r, x;
    cin >> l >> r;
    bool ck = true;
    if(r < 4){
        cout << -1;
        return;
    }
    x = getEvn(l, r);
    if(x){
        cout << 2 << ' ' << x - 2;
        return;
    }
    for(int i = 3 ; i * i <= l ; i++){
        if(__gcd(i, l - i) > 1){
            cout << i << ' ' << l - i;
            return;
        }
    }
    cout << -1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
