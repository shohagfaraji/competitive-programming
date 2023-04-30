#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int c = -1;
    while(n!=0){
        c++;
        n/=2;
    }
    cout << (1<<c)-1 << '\n';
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
