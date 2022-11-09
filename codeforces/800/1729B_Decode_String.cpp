#include<bits/stdc++.h>
using namespace std;

string Solve(){
    int n;
    string s , S = "";
    cin >> n >> s;

    for(int i = 0 ; i < n ; i++){
        if(s[i+2] == '0' && s[i+3] != '0' && i < n - 2){
            S += ((s[i] - 48) * 10 + (s[i+1] - 48)) + 96;
            i += 2;
        }
        else S += (s[i] - 48) + 96;
    }

    return S;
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
