#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int k;
    cin >> k;
    int n = ceil(sqrt(k)), x, y, z;
    x = round(pow(n-1, 2)) + 1;
    y = x + n - 1;
    z = round(pow(n, 2));
    int r, c;
    if(k == y) r = c = n;
    else if(k < y){
        c = n;
        r = k - x + 1;
    }
    else{
        c = z - k + 1;
        r = n;
    }
    cout << r << ' ' << c << "\n";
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
