#include<iostream>
using namespace std;

int cont(int n)
{
  int cnt=0;
while(n!=0)
{
int ld=n%10;
cnt+=ld;
n=n/10;
}
cout<<cnt;
}

int main(){
  int n;
cin>>n;
cont(n);
return 0;
}
