#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, c = 0, d, e, f = 0;
    string s, t;
    cin >> n >> s;
    set<char> ss;

    transform(s.begin(), s.end(), s.begin(), ::tolower);

    for(int i = 0 ; i < n ; i++) ss.insert(s[i]);

    if(ss.size() == 26) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
