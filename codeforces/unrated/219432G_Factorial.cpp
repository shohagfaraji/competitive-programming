#include<bits/stdc++.h>

using namespace std;

int main(){
    int t, n;
    cin >> t;
    
    while(t--){
        cin >> n;
        
        long long int f = 1;
        
        while(n){
            f *= n;
            n--;
        }
        
        cout << f << endl;
    }
    
    return 0;
}