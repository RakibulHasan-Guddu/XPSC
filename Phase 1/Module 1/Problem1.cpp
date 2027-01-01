#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while (t--)
    {
        int n,m;
        cin>>n>>m;
        string s, t;
        cin>>s>>t;
        int mn_lngt= min(n,m);
        for (size_t i = 0; i <mn_lngt; i++)
        {
            if(s[i]==t[i]){
                cout<<s[i];
            }
            else{
                break;;
            }
        }
        

    }
    
    return 0;
}