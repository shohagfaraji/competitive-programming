#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n;
    string s, t;
    cin >> n >> s >> t;

    n = s.size();

//    sort(s.begin(), s.end());
//    sort(t.begin(), t.end());

    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'G') s[i] = 'B';
        if(t[i] == 'G') t[i] = 'B';

    }

    if(s == t) Y;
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
