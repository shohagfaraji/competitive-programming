#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"

using namespace std;

int main(){
    int t;

    cin >> t;

    for(int i = 0 ; i < t ; i++){
        int a, b;

        cin >> a >> b;
        if(a == 0 && b == 0) cout << "1\n";
        else if(a == 0 && b > 0) cout << "1\n";
        else if(a > 0 && b == 0) cout << a + 1 << endl;;
        if(a > 0 && b > 0){
            int x = a + (b * 2) + 1;

            cout << x << endl;
        }
    }

    return 0;
}
