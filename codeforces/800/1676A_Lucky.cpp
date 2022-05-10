#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void S(){
    int x = 0, y = 0;
    string s;
    cin >> s;
    x = s[0] - 32;
    x += s[1] - 32;
    x += s[2] - 32;
    y = s[3] - 32;
    y += s[4] - 32;
    y += s[5] - 32;


    if(x == y) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int ts;
    cin >> ts;

    while(ts--) S();

    return 0;
}
