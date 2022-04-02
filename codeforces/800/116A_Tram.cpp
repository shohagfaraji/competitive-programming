#include<bits/stdc++.h>

using namespace std;

int main(){
    int t, x, y, s = 0, z = 0;
    
    cin >> t;
    for(int i = 0 ; i < t ; i++){
        cin >> x >> y;
        s = abs(s + y - x);
        if(s > z) z = s;
    }
    cout << z << "\n";
    
    return 0;
}