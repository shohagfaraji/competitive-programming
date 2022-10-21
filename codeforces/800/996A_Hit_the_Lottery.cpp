#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n;
    cin >> n;

    int a, b, c, d, e;

    a = n / 100;
    b = (n % 100) / 20;
    c = ((n % 100) % 20) / 10;
    d = (((n % 100) % 20) % 10) / 5;
    e = (((n % 100) % 20) % 10) % 5;

    return a + b + c + d + e;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
