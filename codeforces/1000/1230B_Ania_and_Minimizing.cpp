#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k, c;
    string s;
    cin >> n >> k >> s;

    if(n > 1 && s[0] > '1' && k){
        s[0] = '1';
        k--;
    }

    if(n == 1 && k) s[0] = '0';
    else{
        for(int i = 1 ; k > 0 && i < n ; i++){
            if(s[i] != '0'){
                s[i] = '0';
                k--;
            }
        }
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
