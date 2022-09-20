#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;

    if(n >= 0) cout << n << '\n';
    else{
        int x, y, z;

        x = n / 10;
        z = n % 10;
        y = (n / 100) * 10 + z;

        cout << (x > y ? x : y) << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

//    int ts;
//    cin >> ts;
//
//    while(ts--)
            Solve();

    return 0;
}
