#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int a, b, c;
    cin >> a >> b >> c;
    int x = (c & 1), y;
    bool ck = (x + a) > b;
    cout << (ck ? "First" : "Second") << '\n';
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
