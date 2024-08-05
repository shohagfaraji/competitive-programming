#include<bits/stdc++.h>
#define pb push_back
using namespace std;

vector<int> b;

bool f(int n){
    if(n == 1)
        return true;
    bool ck = false;
    for(int i : b){
        if(!(n%i)){
            ck |= f(n/i);
        }
    }
    return ck;
}

void Solve(){
    int n;
    cin >> n;
    cout << (f(n) ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    function<void()>preCom=[&]()->void{
        int c, mx = 1e5+7, f = 0;
        for(int i = 10 ; i < mx ; i++){
            c = i, f = 1;
            while(c){
                if(c % 10 > 1){
                    f = 0;
                    break;
                }
                c /= 10;
            }
            if(f) b.pb(i);
        }
    };
    preCom();

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
