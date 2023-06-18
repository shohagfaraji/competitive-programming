#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k = 0;
    cin >> n;
    while((1 << k) < n) k++;
    k -= 1;
    for(int i = (1 << k) - 1 ; i >= 0 ; i--){
        cout << i << ' ';
    }
    for(int i = (1 << k) ; i < n ; i++){
        cout << i << ' ';
    }
    cout << '\n';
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
