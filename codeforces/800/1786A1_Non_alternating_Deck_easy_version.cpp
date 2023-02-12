#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 1, a = 0, b = 0;
    cin >> n;
    bool ck = 0;
    while(n > 0){
        if(ck) break;
        if(c - n > 0){
            if(c % 4 == 2 || c % 4 == 3){
                b += n;
            }
            else a += n;
        }
        if(c % 4 == 2 || c % 4 == 3){
            n - c >= 0 ? b += c : ck = 1;
        }
        else{
            n - c >= 0 ? a += c : ck = 1;
        }
        n -= c;
        c++;
    }
    cout << a << ' ' << b << '\n';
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