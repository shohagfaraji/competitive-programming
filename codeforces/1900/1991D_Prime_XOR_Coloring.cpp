#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if(n == 1){
        cout << 1 << '\n';
        cout << "1";
    } else if(n == 2){
        cout << 2 << '\n';
        cout << "1 2";
    } else if(n == 3){
        cout << 2 << '\n';
        cout << "1 2 2";
    } else if(n == 4){
        cout << 3 << '\n';
        cout << "1 2 2 3";
    } else if(n == 5){
        cout << 3 << '\n';
        cout << "1 2 2 3 3";
    } else {
        cout << 4 << '\n';
        for(int i = 1 ; i <= n ; i++){
            cout << i%4+1 << ' ';
        }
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
