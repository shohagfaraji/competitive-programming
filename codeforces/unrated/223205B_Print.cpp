#include<bits/stdc++.h>
using namespace std;

void smp(){
    int s;
    cin >> s;
    for(int i = 1 ; i <= s ; i++){
        cout << i;
        if(i < s) cout << " ";
    }
}

int main(){
    smp();
    return 0;
}