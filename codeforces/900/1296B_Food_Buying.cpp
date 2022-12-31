#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, a, b, c = 0;
    cin >> n;
    while(1){
        a = n % 10;
        b = n / 10;
        c += (n / 10) * 10;
        n = a + b;
        if(n < 10){
            c += n;
            break;
        }
    }
    cout << c << '\n';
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
