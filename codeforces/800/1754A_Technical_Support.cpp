#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    int n, c = 0;
    string s;
    cin >> n >> s;

    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'Q') c++;
        else c--;
        if(c < 0) c = 0;
    }

    c == 0 ? Y : N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
