#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int a, b;
    cin >> a >> b;
    int s = min(max(2 * a, b), max(a, 2 * b));
    return s * s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
