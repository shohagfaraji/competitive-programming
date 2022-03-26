#include<bits/stdc++.h>

using namespace std;

int main(){
    int t, a, b, c, cnt;
    cin >> t ;

    while(t--){
        cin>>a>>b>>c;

        cnt=0;
        char f;

        int mx=max(a,max(b,c));
        int x=mx+1;

        if(mx==a){
            cnt++;
            f='a';
        }
        if(mx==b){
            cnt++;
            f='b';
        }
        if(mx==c){
            cnt++;
            f='c';
        }

        if(cnt==1){
            if(f=='a') cout<<0<<" "<<x-b<<" "<<x-c<<endl;
            else if(f=='b') cout<<x-a<<" "<<0<<" "<<x-c<<endl;
            else cout<<x-a<<" "<<x-b<<" "<<0<<endl;
        }else{
            cout<<x-a<<" "<<x-b<<" "<<x-c<<endl;
        }
    }

    return 0;
}
