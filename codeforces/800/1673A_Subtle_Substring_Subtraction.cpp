#include<bits/stdc++.h>
#define Y cout<< "YES\n"
#define N cout << "NO\n"

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int ts;
    cin >> ts;

    while(ts--){
        string s;
        int c = 0, n;
        cin >> s;
        n = s.size();

        if(s.size() == 1){
            c = s[0] - 96;
            cout << "Bob " << c << endl;
        }
        else if(n % 2 == 0){
            for(int i = 0 ; i < n ; i++){
                c += s[i] - 96;
            }
            cout << "Alice " << c << endl;
        }
        else{
            if(s[0] > s[n-1]){
                for(int i = 0 ; i < s.size()-1 ; i++){
                    c += s[i] - 96;
                }
                c -= (s[n-1] - 96);
                cout << "Alice " << c << endl;
            }
            else if(s[0] < s[n-1]){
                    swap(s[0], s[n-1]);
                    for(int i = 0 ; i < s.size()-1 ; i++){
                        c += s[i] - 96;
                    }
                    c -= (s[n-1] - 96);
                    cout << "Alice " << c << endl;
            }
            else{
                for(int i = 0 ; i < s.size()-1 ; i++){
                    c += s[i] - 96;
                }
                c -= (s[n-1] - 96);
                cout << "Alice " << c << endl;
            }
        }
    }

    return 0;
}

