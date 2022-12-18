#include<bits/stdc++.h>
using namespace std;

int sum(int n){
    int s = 0;
    while(n > 0){
        s += n % 10;
        n /= 10;
    }
    return s;
}

void Solve(){
    int n;
    cin >> n;
    for(int i = n ; i < 2000 ; i++){
        if(sum(i) % 4 == 0){
            cout << i << '\n';
            return;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
