#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, a, b, c = 0;
    cin >> n;
    string s[n];
    bool ck = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> s[i];
        if(s[i][0] == 'O' && s[i][1] == 'O' && !ck){
            s[i][0] = '+';
            s[i][1] = '+';
            ck = 1;
        }
        else if(s[i][3] == 'O' && s[i][4] == 'O' && !ck){
            s[i][3] = '+';
            s[i][4] = '+';
            ck = 1;
        }
    }
    if(!ck) N;
    else{
        Y;
        for(int i = 0 ; i < n ; i++){
            cout << s[i] << '\n';
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
