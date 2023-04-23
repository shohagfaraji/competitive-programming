#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    int a;
    cin >> s >> a;
    if(s == "front"){
        cout << (a == 1 ? 'L' : 'R') << '\n';
    } else {
        cout << (a == 2 ? 'L' : 'R') << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    Solve();

    return 0;
}
