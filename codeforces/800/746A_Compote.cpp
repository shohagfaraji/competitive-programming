#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int a, b, c, s = 0;
    cin >> a >> b >> c;
    for(int i = a ; i > 0 ; i--){
        if(2 * i <= b && 4 * i <= c){
            s = i;
            break;
        }
    }
    s = s + 2 * s + 4 * s;
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
