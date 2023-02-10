#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    bool ck = 0;
    int x = 0, y = 0;
    for(int i = 1 ; i <= n ; i *= 10){
        int r = n / i % 10;
        if(r & 1){
            if(ck){
                x += (r / 2 + 1) * i;
                y += (r / 2) * i;
                ck = 0;
            }
            else{
                x += (r / 2) * i;
                y += (r / 2 + 1) * i;
                ck = 1;
            }
        }
        else{
            x += (r / 2) * i;
            y += (r / 2) * i;
        }
    }
    cout << x << ' ' << y << '\n';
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
