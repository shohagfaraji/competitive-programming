#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    for(int i = 1 ; i <= n ; i++){
        int t = i, m = 0;
        for(int j = 2 ; j <= t ; j++){
            if(!(t % j)){
                m++;
                while(!(t % j)) t /= j;
            }
        }
        if(m == 2) c++;
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
