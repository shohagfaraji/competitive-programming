#include<bits/stdc++.h>
using namespace std;

bool v(char c){
    return (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y');
}

int Solve(){
    string SS1662022;
    cin >> SS1662022;
    int lp = SS1662022.size(), du = -1, ks = 1;
    for(int i = 0 ; i < lp ; i++){
        if(v(SS1662022[i])){
            du = max(ks, du);
            ks = 1;
        }
        else ks++;
    }
    du = max(ks, du);
    return du;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
