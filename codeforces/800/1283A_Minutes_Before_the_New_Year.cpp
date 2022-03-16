#include<bits/stdc++.h>

using namespace std;

int main(){
    int n, h, m, x, y, z;
    cin >> n ;
    int a[n];
    
    for(int i = 0 ; i < n ; i++){
        cin >> h >> m ;
        x = 24 - h ;
        y = x * 60 ;
        z = y - m ;
        cout << z << endl;
    }
    return 0;
}