#include<iostream>
using namespace std;
int main()
{int a[10][10],s[10][10],n,i,j,k;
cin>>n;
for(i=1;i<=n;i++)
  {for(j=1;j<=n;j++)
  cin>>a[i][j];
  }
for(i=1;i<=n;i++)
  {for(j=1;j<=n;j++) 
    {s[i][j]=0;
    for(k=1;k<=n;k++)
    s[i][j]+=a[i][k]*a[k][j];
    }
  }
for(i=1;i<=n;i++)
  {for(j=1;j<=n;j++)
  cout<<s[i][j]<<" ";
  cout<<endl;
  }
return 0;
}