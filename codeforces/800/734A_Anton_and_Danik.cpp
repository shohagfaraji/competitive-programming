#include<bits/stdc++.h>

using namespace std;

int main(){
    int n, a = 0;
    string s;

    cin >> n >> s;

    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'A') a++;
    }

    if(a > n-a) cout << "Anton";
    else if(n-a > a) cout << "Danik";
    else cout << "Friendship";

    return 0;
}
