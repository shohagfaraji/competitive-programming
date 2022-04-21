#include<bits/stdc++.h>
#define faster ios_base::sync_with_stdio(false); cin.tie(NULL)

using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){
        int x;
        cin >> x;
        if(x >= 1900) cout << "Division 1\n";
        else if(x <= 1899 && x >= 1600) cout << "Division 2\n";
        else if(x <= 1599 && x >= 1400) cout << "Division 3\n";
        else if(x <= 1399) cout << "Division 4\n";

    }
    return 0;
}
