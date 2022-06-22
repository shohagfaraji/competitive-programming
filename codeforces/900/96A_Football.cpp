#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int f = 0, n;
    string s, t = "0000000" , u = "1111111";
    cin >> s;

    n = s.size();

    for(int i = 0 ; i < n ; i++){
       if(t == s.substr(i, 7) || u == s.substr(i, 7)) f++;
    }
    if(f) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
