#include<bits/stdc++.h>
using namespace std;

string Solve(){
    int n, m;
    string s, S = "", t = "";
    cin >> n;
    m = n - 2;
    for(int i = 0 ; i < m ; i++){
        cin >> s;
        t += s;
    }
    S += t[0];
    for(int i = 2 ; i < (2 * m) - 1 ; i += 2){
        if(t[i] == t[i-1]) S += t[i];
        else{
            S += t[i-1];
            S += t[i];
        }
    }
    S += t[(2 * m) - 1];
    return S.size() == n ? S : S + S[n-2];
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
