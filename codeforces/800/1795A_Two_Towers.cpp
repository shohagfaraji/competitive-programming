#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, c = 0;
    string s, t;
    cin >> n >> m >> s >> t;
    reverse(full(t));
    s += t;
    bool ck = 0;
    for(int i = 2 ; i < (n + m) ; i++){
        if(s[i] == 'R' && s[i-1] == 'R' && s[i-2] == 'R'){
            ck = 1;
            break;
        }
        if(s[i] == 'B' && s[i-1] == 'B' && s[i-2] == 'B'){
            ck = 1;
            break;
        }
    }
    for(int i = 0 ; i < (n + m) ; i++){
        if(s[i] == s[i+1]) c++;
    }
    ck || c > 1 ? N : Y;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}
