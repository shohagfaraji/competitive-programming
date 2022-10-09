#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int x, y;
    string s;
    cin >> s;

    x = ((int) s[0] - 97) * 26;

    if(s[0] > s[1]){
        y = ((int) s[1] - s[0] + 1);
    }
    else{
        y = ((int) s[1] - s[0]);
    }

    cout << x + y << '\n';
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
