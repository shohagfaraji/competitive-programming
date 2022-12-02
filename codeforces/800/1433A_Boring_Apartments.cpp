#include<bits/stdc++.h>
using namespace std;

int Solve(){
    string s;
    cin >> s;
    int n = s.size(), m, S;
    m = (s[0] - 48) % 10;
    --m;
    if(n == 1) S = 10 * m + 1;
    else if(n == 2) S = 10 * m + 3;
    else if(n == 3) S = 10 * m + 6;
    else S = 10 * m + 10;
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
