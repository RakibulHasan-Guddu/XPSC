#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
      vector<int> v(n);
        for (int i = 0; i <n; i++)
        {
            cin>>v[i];
        }
        int sum=0;
        for (int i = 0; i <n; i++)
        {
            sum=sum+v[i];
        }
        int flag=0;

        for (int i = 0; i <n; i++)
        {
            int bakisum=sum-v[i];
            if(bakisum%2==0){
                flag=1;
                break;
            }
        }

        if(flag==1){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
        
    }
    
    return 0;
}