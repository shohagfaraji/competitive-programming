#include<iostream>
using namespace std;

int main(){
    int x, y, t;
    cin >> x >> y ;
    
    while(y % x != 0){
        t = x ;
        x = y % x ;
        y = t ;
    }
    
    cout << x ;
    
    return 0;
}