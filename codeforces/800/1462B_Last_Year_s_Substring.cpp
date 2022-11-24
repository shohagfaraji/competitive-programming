#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

bool Solve(){
    int n;
    string s;
    cin >> n >> s;

    bool ck = 0;

    if(s == "2020") ck = 1;
    else{
        for(int i = 0 ; i < n - 3 ; i++){
            if("2020" == s.substr(i, i+4)){
                return 1;
            }
        }
        if(s[0] == '2' && s[1] == '0' && s[n-2] == '2' && s[n-1] == '0') return 1;
        if(s[0] == '2' && s[n-3] == '0' && s[n-2] == '2' && s[n-1] == '0') return 1;
        if(s[0] == '2' && s[1] == '0' && s[2] == '2' && s[n-1] == '0') return 1;
    }
    return ck;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve() ? Y : N;

    return 0;
}
;
