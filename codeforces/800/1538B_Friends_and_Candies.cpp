#include<bits/stdc++.h>
using namespace std;

int main(){
    int t, n, a[200005];
    cin >> t;
    
    while(t--){
        cin >> n;
        int s = 0, c = 0;
        for(int i = 0 ; i < n ; i++){
            cin >> a[i];
            s += a[i];
        }

        if(s%n){
            cout<<-1<<"\n";
            continue;
        }

        for(int i=0; i<n; i++){
            if(a[i] > s / n) c++;
        }
        
        cout << c;
        cout << "\n";
    }
    return 0;
}