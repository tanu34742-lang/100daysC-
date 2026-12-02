#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int num=0;
    int dup=n;
    while(n!=0){
       int ld=n%10;
       num=num+(ld *ld *ld) ;
       n=n/10;

    }
    cout<<num<<" ";
    if(dup==num){
        cout<<"armstrong";}
    else{
            cout<<"try again";
    }
    return 0;
}
