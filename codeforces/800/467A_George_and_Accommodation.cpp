#include<bits/stdc++.h>

using namespace std;

int main(){
    int n, c = 0, p, q, r;
    cin >> n;
    int a[n];
    
    for(int i = 0 ; i < n ; i++){
        cin >> p >> q;
        r = q - p;
        if(r >= 2) c++;
    }
    cout << c;
    
    return 0;
}