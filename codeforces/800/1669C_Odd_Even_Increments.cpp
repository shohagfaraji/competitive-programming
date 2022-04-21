#include<bits/stdc++.h>
#define faster ios_base::sync_with_stdio(false); cin.tie(NULL)
#define Y cout<<"YES\n"
#define N cout<<"NO\n"
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
       int n, odd = 0, even = 0, count = 0,f=0,g=0;
       cin >> n;
       int a[n];
       for(int i = 0 ; i < n ; i++) cin >> a[i];
       for(int i = 0 ; i < n ; i+= 2){
            count++;
            if(a[i] % 2 == 0) even++;
            else odd++;
       }

       if(count==even || count==odd) f=1;

       count=0,even=0,odd=0;

       for(int i = 1 ; i < n ; i+= 2){
            count++;
            if(a[i] % 2 == 0) even++;
            else odd++;
       }


       if(count==even || count==odd) g=1;

       if(f && g) Y;
       else N;
    }

    return 0;
}
