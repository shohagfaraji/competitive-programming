#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"

using namespace std;

void S(){
    int a, b, c, x, y;
    cin >> a >> b >> c >> x >> y;

    if(c+a >= x && c+b >= y && a+b+c>= x+y) Y;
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

