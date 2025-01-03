#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if((n & 1) == 0){
        for(int i = 1 ; i <= n ; i++){
            cout << ((i + 1) >> 1) << ' ';
        }
    } else if(n >= 27){
        for(int i = 1, j = 5 ; i <= n ; i++){
            if(i == 1 || i == 10 || i == 26){
                cout << 1;
            } else if(i == 11 || i == 27) {
                cout << 2;
            } else {
                cout << ((j + 1) >> 1);
                j++;
            }
            cout << ' ';
        }
    } else {
        cout << -1;
    }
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
