#include <bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;

    for(int i = 0 ; i <= n ; i++){
        for(int j = 0 ; j <= n-i-1 ; j++){
            cout << "  ";
        }
        for(int k = 0 ; k <= i ; k++){
            if(k == 0 && i == 0) cout << 0;
            else cout << k << " ";
        }
        for(int k = i-1 ; k >= 0 ; k--){
            cout << k;                          //           0
            if(k != 0) cout << " ";             //         0 1 0
        }                                       //       0 1 2 1 0
        cout <<'\n';                            //     0 1 2 3 2 1 0
    }                                           //   0 1 2 3 4 3 2 1 0
                                                // 0 1 2 3 4 5 4 3 2 1 0
    for(int i = n-1 ; i >= 0 ; i--){            //   0 1 2 3 4 3 2 1 0
        for(int j = 0 ; j <= n-i-1 ; j++){      //     0 1 2 3 2 1 0
            cout << "  ";                       //       0 1 2 1 0
        }                                       //         0 1 0
        for(int k = 0 ; k <= i ; k++){          //           0
            if(k == 0 && i == 0) cout << 0;
            else cout << k << " ";
        }
        for(int k = i-1 ; k >= 0 ; k--){
            cout << k;
            if(k != 0) cout << " ";
        }
        cout <<'\n';
    }
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

   return 0;
}
