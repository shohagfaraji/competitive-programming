#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    int r = 0, g = 0, b = 0;
    string s;
    cin >> s;

    for(int i = 0 ; i < 6 ; i++){
        if(s[i] == 'r') r++;
        else if(s[i] == 'g') g++;
        else if(s[i] == 'b') b++;
        else if(s[i] == 'R') --r;
        else if(s[i] == 'G') --g;
        else --b;

        if(r < 0 || g < 0 || b < 0) return 0;
    }
    return 1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve() ? Y : N;

    return 0;
}
