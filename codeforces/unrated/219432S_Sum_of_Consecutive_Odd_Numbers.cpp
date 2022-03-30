#include<bits/stdc++.h>

using namespace std;

int main(){
    int n, x, y, s = 0, t;
    cin >> n;
    
    for(int i = 0 ; i < n ; i++){
        cin >> x >> y;
        t = x;
        (x < y)? x = y, y = t : 1;
        for(int j = y+1 ; j < x ; j++){
            if(j % 2 != 0) s += j;
        }
        cout << s << endl;
        s = 0;
    }
    return 0;
}