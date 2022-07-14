#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, m, j, f = 0;
    string s;
    cin >> s;
    n = s.size();

    if(n % 2) N;
    else{
        for(int i = 0 , j = n/2 ; i < n/2 ; i++ , j++){
            if(s[i] != s[j]){
                f++;
                break;
            }
        }
        if(f) N;
        else Y;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
