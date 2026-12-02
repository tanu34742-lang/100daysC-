#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int revn=0;
    int dup=n;
    while(n!=0){
       int ld=n%10;
       revn=revn*10+ld;
       n=n/10;

    }
    cout<<revn<<" ";
    if(dup==revn){
        cout<<"palindrome";}
    else{
            cout<<"not palindrome";
    }
    return 0;
}
