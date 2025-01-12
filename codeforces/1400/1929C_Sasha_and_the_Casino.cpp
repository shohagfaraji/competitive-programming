#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll k, x, a;
    cin >> k >> x >> a;
    ll sm = 1, b = a, c;
    bool ck = true;
    x++;
    while(x--){
        c = (b+1-a+k-2) / (k-1);
        if(c == 0) c++;
        a -= c;
        if(a < 0){
            ck = false;
            break;
        }
    }
    cout << (ck ? "YES" : "NO");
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
