#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= m ; j++){
            if(i % 2 != 0) cout << "#";
            if(i % 2 == 0){
                if(j == m && i % 2 == 0 && i % 4 != 0) cout <<"#";
                if(j == 1 && i % 4 == 0) cout << "#";
                if(j < m) cout << ".";
            }
        }
        if(i < n) cout << "\n";
    }
    return 0;
}