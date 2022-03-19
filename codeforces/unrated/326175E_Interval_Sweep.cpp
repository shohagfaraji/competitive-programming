#include<bits/stdc++.h>

using namespace std;

int main(){
    int a, b, n;
    cin >> a >> b;
    
    n = abs(a - b);
    
    if(a == 0 && b == 0) cout << "NO";
    else if(n == 1 || n == 0) cout << "YES";
    else cout << "NO";
    
    return 0;
}