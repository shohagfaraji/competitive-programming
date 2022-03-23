#include<bits/stdc++.h>

using namespace std;

int main(){
    int s, x, c = 0;
    cin >> s >> x;

    while(s != 0){
        s /= x;
        c++;
    }
    cout << c;

    return 0;
}