#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    for(int i = 2 ; i <= n ; i++){
        if((n - i) % i == 0) c++;
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
