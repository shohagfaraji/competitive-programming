#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    int c = 0;
    while((n & 1) == 0){
        n >>= 1;
        c++;
    }
    if(c == 1 && n > 1){
        for(int i = 2 ; i * i <= n ; i++){
            if(n % i == 0){
                cout << "Ashishgup";
                return;
            }
        }
        cout << "FastestFinger";
    } else {
        if(c != 1 && n == 1){
            cout << "FastestFinger";
        } else {
            cout << "Ashishgup";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
