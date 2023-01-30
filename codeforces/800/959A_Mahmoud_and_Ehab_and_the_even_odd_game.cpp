#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    cout << (n & 1 ? "Ehab" : "Mahmoud") << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
