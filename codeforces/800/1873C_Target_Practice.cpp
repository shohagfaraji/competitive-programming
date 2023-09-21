#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int ans = 0;
    string s[10];
    for(auto &i : s) cin >> i;
    for(int i = 0 ; i < 10 ; i++){
        if(s[i][0] == 'X') ans++;
    }
    for(int i = 0 ; i < 10 ; i++){
        if(s[i][9] == 'X') ans++;
    }
    for(int i = 1 ; i < 9 ; i++){
        if(s[0][i] == 'X') ans++;
    }
    for(int i = 1 ; i < 9 ; i++){
        if(s[9][i] == 'X') ans++;
    }

    for(int i = 1 ; i < 9 ; i++){
        if(s[i][1] == 'X') ans += 2;
    }
    for(int i = 1 ; i < 9 ; i++){
        if(s[i][8] == 'X') ans += 2;
    }
    for(int i = 2 ; i < 8 ; i++){
        if(s[1][i] == 'X') ans += 2;
    }
    for(int i = 2 ; i < 8 ; i++){
        if(s[8][i] == 'X') ans += 2;
    }

    for(int i = 2 ; i < 8 ; i++){
        if(s[i][2] == 'X') ans += 3;
    }
    for(int i = 2 ; i < 8 ; i++){
        if(s[i][7] == 'X') ans += 3;
    }
    for(int i = 3 ; i < 7 ; i++){
        if(s[2][i] == 'X') ans += 3;
    }
    for(int i = 3 ; i < 7 ; i++){
        if(s[7][i] == 'X') ans += 3;
    }

    for(int i = 3 ; i < 7 ; i++){
        if(s[i][3] == 'X') ans += 4;
    }
    for(int i = 3 ; i < 7 ; i++){
        if(s[i][6] == 'X') ans += 4;
    }
    for(int i = 4 ; i < 6 ; i++){
        if(s[3][i] == 'X') ans += 4;
    }
    for(int i = 4 ; i < 6 ; i++){
        if(s[6][i] == 'X') ans += 4;
    }
    if(s[4][4] == 'X') ans += 5;
    if(s[4][5] == 'X') ans += 5;
    if(s[5][4] == 'X') ans += 5;
    if(s[5][5] == 'X') ans += 5;
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
