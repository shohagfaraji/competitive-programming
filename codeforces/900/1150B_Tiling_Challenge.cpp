#include<bits/stdc++.h>
using namespace std;

int n, k = 0, C = 0;
char c[51][51];

bool ck(int i, int j){
    bool ck1 = true;
    if(c[i-1][j] != '.') ck1 = false;
    if(ck1 && c[i+1][j] != '.') ck1 = false;
    if(ck1 && c[i][j-1] != '.') ck1 = false;
    if(ck1 && c[i][j+1] != '.') ck1 = false;
    if(ck1){
        c[i][j] = 'x';
        c[i-1][j] = 't';
        c[i+1][j] = 'e';
        c[i][j-1] = 'r';
        c[i][j+1] = 'u';
    }
    return ck1;
}
void Solve(){
    cin >> n;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            cin >> c[i][j];
            if(c[i][j] == '.') C++;
        }
    }
    if(C % 5){
        cout << "NO" << '\n';
        return;
    }
    k = 0;
    for(int i = 1 ; i < n - 1 ; i++){
        for(int j = 1 ; j < n - 1 ; j++){
            if(c[i][j] == '.'){
                if(ck(i, j)) k++;
            }
        }
    }
    if(C == 5 * k){
        cout << "YES" << '\n';
    } else cout << "NO" << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}


