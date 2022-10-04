#include<bits/stdc++.h>
using namespace std;

bool Ksusha(){
    int n, k, c = 0;
    string s;
    cin >> n >> k >> s;

    for(int i = 0 ; i < n ; i++){
        if(s[i] == '#'){
            c++;
            if(c == k) return false;
        }
        else c = 0;
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << (Ksusha() ? "YES" : "NO");

    return 0;
}
