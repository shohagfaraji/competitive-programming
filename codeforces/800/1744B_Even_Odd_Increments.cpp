#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool odd(int n){
    return n % 2;
}

void Solve(){
    ll s = 0;
    int n, q, od = 0, x, y;
    cin >> n >> q;

    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(odd(x)) od++;
        s += x;
    }

    int evn = n - od;

    for(int i = 0 ; i < q ; i++){
        cin >> x >> y;
        if(x){
            s += od * y;
            cout << s << '\n';
            if(odd(y)){
                od = 0;
                evn = n;
            }
        }
        else{
            s += evn * y;
            cout << s << '\n';
            if(odd(y)){
                od = n;
                evn = 0;
            }
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
