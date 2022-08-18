#include<bits/stdc++.h>
using namespace std;

bool evnodd(int a){
    return a % 2;
}

void Solve(){
    int x, y;
    cin >> x >> y;

    if(evnodd(x)){
        if(evnodd(y)) cout << "Tonya\n";
        else cout << "Burenka\n";
    }
    else{
        if(evnodd(y)) cout << "Burenka\n";
        else cout << "Tonya\n";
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

