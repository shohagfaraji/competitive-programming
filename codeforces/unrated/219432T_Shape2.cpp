#include<bits/stdc++.h>

using namespace std;

int main(){
    int s;
    
    cin >> s;
    
    for(int i = 1 ; i <= s ; i++){
        for(int j = 1 ; j <= s - i ; j++){
            cout << " ";
        }
        for(int k = 1 ; k <= 2 * i - 1 ; k++){
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}