#include<bits/stdc++.h>
#define faster ios_base::sync_with_stdio(false); cin.tie(NULL)

using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){
        long long int n;
        cin >> n;
        int a[n],flag=0;
        map<int,int> mp;

        for(int i = 0 ; i < n ; i++){
            cin >> a[i];
            mp[a[i]]++;
        }
        for(auto i:mp){
            if(i.second>=3){
                cout<<i.first<<endl;
                flag=1;
                break;
            }
        }

        if(!flag) cout<<-1<<endl;
    }

    return 0;
}
