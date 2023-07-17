#include<bits/stdc++.h>
using namespace std;

const int N = 1e6+7;
int a[N], b[N];

void fillA(){
    int i, j, c;
    for(i = 0, j = c = 1 ; i < N ; i++){
        if(c == 2){
            j += 2;
            c = 0;
        }
        a[i] = j++;
        c++;
    }
}
void fillB(){
    int i, j = 2, c;
    for(i = c = 0 ; i < N ; i++){
        if(c == 2){
            j += 2;
            c = 0;
        }
        b[i] = j++;
        c++;
    }
}
void pA(int &n){
    for(int i = 0 ; i < n ; i++){
        cout << a[i] << ' ';
    }
}
void pB(int &n){
    for(int i = 0 ; i < n ; i++){
        cout << b[i] << ' ';
    }
    cout << '\n';
}

void Solve(){
    int n;
    cin >> n;
    if(n & 1){
        cout << "YES\n";
        pA(n); pB(n);
    } else cout << "NO\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    fillA();
    fillB();
    Solve();

    return 0;
}
