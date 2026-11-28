# include <iostream>
using namespace std;
void print3(int n ){
    for(int i =1;i<=n;i++){
        for(int j=0;j<n-i+1;j++){
            cout<<"*"<<"";
        }
    cout<<endl;
    }
}

int main()
{   
        int n;
        cout<<"enter n :";
        cin>>n;
        print3(n);
    return 0;
}
