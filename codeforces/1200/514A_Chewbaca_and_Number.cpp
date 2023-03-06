#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), x, y;
    for(int i = 0 ; i < n ; i++){
        if(!i && s[0] == '9') continue;
        x = s[i] - 48;
        y = 9 - x;
        if(y < x) s[i] = y + 48;
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
