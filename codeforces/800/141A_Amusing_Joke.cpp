#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s, t, u;
    cin >> s >> t >> u;

    s += t;

    sort(s.begin(), s.end());
    sort(u.begin(), u.end());

    if(s == u) Y;
    else N;

    return 0;
}
