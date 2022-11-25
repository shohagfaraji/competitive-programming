#include<bits/stdc++.h>
using namespace std;

string Solve(){
    int n;
    string s, S = "";
    cin >> n >> s;

    for(int i = 0, j = 0 ; i < n ; i = i+j){
        S += s[i+j];
        j++;
    }
    return S;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
