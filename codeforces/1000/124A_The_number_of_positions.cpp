/*
>>
<<   dreamy & complicated
>>
*/
#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int s, m, p;
    cin >> s >> m >> p;
    cout << (s - m < ++p ? s - m : p) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
