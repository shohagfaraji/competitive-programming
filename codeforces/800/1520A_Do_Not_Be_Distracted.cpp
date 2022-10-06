#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, c = 0;
    string s, p = "";
    cin >> n >> s;

    bool ck = false;

    for(int i = 0 ; i < n ; i++){
        while(i < n && s[i] == s[i+1]) i++;
        p += s[i];
        c++;
    }

    for(int i = 1 ; i < c ; i++){
        for(int j = 0 ; j < i ; j++){
            if(p[i] == p[j]){
                ck = true;
                break;
            }
        }
        if(ck) break;
    }
    ck ? N : Y;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}