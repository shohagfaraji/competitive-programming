#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if(n == 2) cout << "2 1" << '\n';
    else if(n == 3) cout << -1 << '\n';
    else{
        cout << "3 ";
        for(int i = 4 ; i <= n ; i++) cout << i << ' ';
        cout << "2 1" << '\n';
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
