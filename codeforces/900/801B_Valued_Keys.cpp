#include<bits/stdc++.h>
using namespace std;

string f(string &x, string &y){
    int n = x.size();
    bool ck = true;
    for(int i = 0 ; i < n ; i++){
        if(x[i] < y[i]) return "-1";
    }
    return y;
}

void Solve(){
    string x, y;
    cin >> x >> y;
    cout << f(x, y);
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
