#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n;
    map<string,int> m;
    for(int i = 0 ; i < n ; i++){
        cin >> s;
        m[s]++;
        if(m.at(s) < 2) cout << "OK" << '\n';
        else cout << s << m.at(s) - 1 << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
