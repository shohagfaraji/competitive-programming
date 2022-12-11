#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

string Solve(){
    string s, t;
    cin >> s;
    t = s;
    reverse(full(s));
    return t + s;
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
