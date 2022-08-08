#include<bits/stdc++.h>
using namespace std;

bool capt(char c){
    if(c <= 122 && c >= 97)
        return true;
}

void Solve(){
    string s;
    cin >> s;

    int n = s.size(), c = 0;

    for(int i = 0 ; i < n ; i++){
        if(s[i] <= 90 && s[i] >= 65) c++;
    }
    if(n == c || (n-1 == c && s[0] > 90)){
        for(int i = 0 ; i < n ; i++){
            if(s[i] <= 90 && s[i] >= 65) s[i] += 32;
            else s[i] -= 32;
        }
        cout << s << '\n';
    }
    else cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
