#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"

using namespace std;

void S(){
    int f = 0, i, j, n;
    string s, t;
    cin >> s >> t;
    n = s.size();
    for(i = 0 , j = n -1; i < n ; i++, j--){
        if(s[i] != t[j]){
            f = 1;
            break;
        }
    }
    if(!f) Y;
    else N;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    S();

    return 0;
}
