#include<bits/stdc++.h>
using namespace std;
void solve(){
    int m[5][5], r, c;
    
    for(int i = 0 ; i < 5 ; i++){
        for(int j = 0 ; j < 5 ; j++){
            cin >> m[i][j];
            if(m[i][j] == 1){
                r = i;
                c = j;
            }
        }
    }
    int s = abs(c - 2) + abs(r - 2);
    cout << s << endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    solve();
    return 0;
}

