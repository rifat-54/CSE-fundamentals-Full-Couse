#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   
   for (int  c = 0; c < n; c++)
   {
    int a,b;
    cin>>a>>b;
    int p[a];
    int flag=0;
    for (int l = 0; l < a; l++)
    {
        cin>>p[l];
    }
    
    for (int i = 0; i < a-2; i++)
    {
        for (int j = i+1; j < a-1;j++)
        {
            for (int k = j+1; k < a; k++)
            {
                if(p[i]+p[j]+p[k]==b)
                {
                    flag=1;
                    
                }
            }
            
        }
       
        
    }

     if(flag==1)
        {
            cout<<"YES";
        }else
        {
            cout<<"NO";
        }
        cout<<endl;
    
    
   }
    
    return 0;
}