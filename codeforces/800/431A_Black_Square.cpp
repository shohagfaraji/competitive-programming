#include<bits/stdc++.h>
using namespace std;

int Solve(int m, int n, int p, int q, string s){
    int c = 0, nn;
    
    nn = s.size();
    
    for(int i = 0 ; i < nn ; i++){
        if(s[i] == '1') c += m;
        else if(s[i] == '2') c += n;
        else if(s[i] == '3') c += p;
        else c += q;
    }
    
    return c;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int a1, a2, a3, a4;
    string s;
    
    cin >> a1 >> a2 >> a3 >> a4 >> s;
    
    cout << Solve(a1, a2, a3, a4, s) << '\n';

    return 0;
}
