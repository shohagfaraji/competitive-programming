#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    cout << 3 << '\n';
    cout << "R " << n-1 << '\n';
    cout << "L " << n << '\n';
    cout << "L 2" << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
