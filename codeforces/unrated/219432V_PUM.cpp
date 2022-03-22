#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin >> n;
    
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; ; j++){
            if(j % 4 == 0 && j != 0){
                cout << "PUM" << endl;
            }
            else cout << j << " ";
            if(4 * n == j) return 0;
        }
    }
    return 0;
}