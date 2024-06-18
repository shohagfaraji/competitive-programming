#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m, c = 0;
    cin >> n >> m;
    string s;
    set<string> a, b;
    for(int i = 0 ; i < n ; i++){
        cin >> s;
        a.insert(s);
    }
    for(int i = 0 ; i < m ; i++){
        cin >> s;
        if(a.find(s)!=a.end()) c++;
        else b.insert(s);
    }
    n = n - c + (c & 1);
    m -= c;
    cout << (n > m ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
