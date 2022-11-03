#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, c = 0, m;
    string s;
    cin >> n >> s;

    m = (n - 1) / 2;

    for(int i = m ; i >= 0 ; i--){
        if(s[i] == s[m]) c++;
        else break;
    }
    
    return (n & 1 ? (2 * c) - 1 : (2 * c));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
