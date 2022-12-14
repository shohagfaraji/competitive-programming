#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), c, c0, sum, x;
    c = c0 = sum = 0;
    for(int i = 0 ; i < n ; i++){
        x = s[i] - 48;
        sum += x;
        if(!(x & 1)) c++;
        if(!x) c0 = 1;
    }
    cout << (c > 1 && !(sum % 3) && c0 ? "red" : "cyan") << '\n';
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
