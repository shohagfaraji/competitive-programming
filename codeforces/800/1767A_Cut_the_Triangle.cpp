#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int a, b;
    set<int> x, y;
    for(int i = 0 ; i < 3 ; i++){
        cin >> a >> b;
        x.insert(a);
        y.insert(b);
    }
    if(x.size() == 3 || y.size() == 3) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve();
    }

    return 0;
}
