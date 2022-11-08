#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, m, S = 0;
    cin >> n;

    m = n / 2;

    for(int i = 0 ; i < m ; i++){
        S += pow(2, i) + pow(2, n - i);
    }

    S = 2 * abs((2 * (pow(2, n) - 1)) - S);

    return S;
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
