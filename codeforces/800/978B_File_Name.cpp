#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0;
    string s, t = "xxx";
    cin >> n >> s;

    for(int i = 0 ; i < n ; i++){
        if(t == s.substr(i, 3)) c++;
    }
    cout << c << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
