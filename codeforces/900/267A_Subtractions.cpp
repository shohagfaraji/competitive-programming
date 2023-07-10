#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int a, b, c = 0;
    cin >> a >> b;
    while(a && b){
        if(a > b) swap(a, b);
        c += (b / a);
        b %= a;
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
