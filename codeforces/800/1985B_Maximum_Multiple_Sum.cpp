#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    cout << (n<=3 ? n : 2); 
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
