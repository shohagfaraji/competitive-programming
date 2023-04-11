#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int a1, a2;
    cin >> a1 >> a2;
    string s = to_string(a2);
    reverse(full(s));
    cout << stoi(s) + a1 << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
