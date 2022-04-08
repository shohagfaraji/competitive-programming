#include<bits/stdc++.h>

using namespace std;

int main(){
    int k, r, c = 1;
    cin >> k >> r;

    while((k * c) % 10 != r && (k*c) % 10 != 0 ){
        c++;
    }

    cout << c;
}
