#include<bits/stdc++.h>
#define Y cout << "Yes\n"
#define N cout << "No\n"
using namespace std;

void Solve(){
    int n, m;
    string s, t;
    cin >> s >> t;

    transform(s.begin(), s.end(), s.begin(), ::tolower);
    transform(t.begin(), t.end(), t.begin(), ::tolower);

    n = s.size();
    m = t.size();

    if(n != m) N;
    else{
        for(int i = 0 ; i < n ; i++){
            if(s[i] == 'p') s[i] = 'b';
            if(s[i] == 'i') s[i] = 'e';
            if(t[i] == 'p') t[i] = 'b';
            if(t[i] == 'i') t[i] = 'e';
        }
        (s == t ? Y : N);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
