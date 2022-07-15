#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int c = 0, n;
    string s;
    cin >> s;

    n = s.size();

    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'A' || s[i] == 'C') c++;
    }

    if(c == (n - c)) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
