#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, i = 1, j = 1;
    cin >> n;
    string s(n, 'o');
    while(i <= n){
        s[i-1] = 'O';
        i += j;
        j = i - j;
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}