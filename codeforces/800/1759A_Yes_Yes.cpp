#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    string s, S = "YesYesYesYesYesYesYesYesYesYesYesYesYesYesYesYesYesYes";
    cin >> s;

    int n = s.size();

    for(int i = 0 ; i < 54 - n ; i++){
        if(s == S.substr(i, n)) return 1;
    }
    return 0;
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
