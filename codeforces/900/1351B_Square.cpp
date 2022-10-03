#include <bits/stdc++.h>
#define Y cout << "Yes\n"
#define N cout << "No\n"
using namespace std;

void Solve(){
    int a1, b1, a2, b2, x, y;
    cin >> a1 >> b1 >> a2 >> b2;

    if(a1 < b1) swap(a1, b1);
    if(a2 < b2) swap(a2, b2);

    if((a1 == a2) && (b1 + b2 == a1)) Y;
    else N;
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
