#include<bits/stdc++.h>

using namespace std;

int main(){
    int n, r, d;
    cin >> n ;
    int a[n];
    
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        d = a[i] / 3;
        if(a[i] % 3 == 0) cout << d << " " << d ;
        else if(a[i] % 3 == 1) cout << d + 1 << " " << d ;
        else if(a[i] % 3 == 2) cout << d << " " << d + 1 ;
        cout << endl ;
    }
    return 0;
}