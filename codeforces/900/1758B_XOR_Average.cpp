#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if(n & 1){
        for(int i = 0 ; i < n ; i++){
            cout << 101 << ' ';
        }
        cout << '\n';
    }
    else{
        cout << 1 << ' ' << 3 << ' ';
        for(int i = 0 ; i < n - 2 ; i++){
            cout << 2 << ' ';
        }
        cout << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
