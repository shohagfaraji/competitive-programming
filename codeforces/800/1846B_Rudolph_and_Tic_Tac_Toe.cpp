#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

char c[3][3];
bool ckX(char x){
    int k = 0;
    bool ck = false;
    for(int i = 0 ; i < 3 ; i++){
        int k = 0;
        for(int j = 0 ; j < 3 ; j++){
            if(c[i][j] == x) k++;
        }
        if(k == 3){
            ck = true;
            break;
        }
    }
    return ck;
}

bool ckY(char x){
    int k = 0;
    bool ck = false;
    for(int i = 0 ; i < 3 ; i++){
        int k = 0;
        for(int j = 0 ; j < 3 ; j++){
            if(c[j][i] == x) k++;
        }
        if(k == 3){
            ck = true;
            break;
        }
    }
    return ck;
}

bool ckD(char x){
    int k = 0;
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            if(i == j && c[i][j] == x) k++;
        }
    }
    return k == 3;
}

bool ckC(char x){
    int k = 0;
    bool ck = false;
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            if(i + j == 2 && c[i][j] == x) k++;
        }
    }
    return k == 3;
}

void Solve(){
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            cin >> c[i][j];
        }
    }
    if(ckX('X') || ckY('X') || ckC('X') || ckD('X')){
        cout << 'X' << '\n';
    } else if(ckX('O') || ckY('O') || ckC('O') || ckD('O')){
        cout << 'O' << '\n';
    } else if(ckX('+') || ckY('+') || ckC('+') || ckD('+')){
        cout << '+' << '\n';
    } else cout << "DRAW" << '\n';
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
