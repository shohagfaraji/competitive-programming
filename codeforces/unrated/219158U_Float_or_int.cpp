#include<bits/stdc++.h>

using namespace std;

int main(){
    double n, x, y;
    cin >> n;
    
    x = floor(n);
    y = n - x;
    if(n != x) cout << "float " << x << fixed << setprecision(3) << " " << y;
    else cout << "int " << n;
    
    return 0;
}