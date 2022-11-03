#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int n, c;
    string s;
    cin >> s;

    n = s.size();
    c = count(full(s), 'a');

    return min(n, 2 * c - 1);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
