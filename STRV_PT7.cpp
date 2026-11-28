# include <iostream>
using namespace std;
void print3(int n ){
    for(int i =0;i<n;i++){
        for(int j=0;j<1;j++){
            cout<<" ";
        }
        for(int j=0;j<2n-(2*i+1);j++){
            cout<<"*";
        }
        for(int j=0;j<1;j++){
            cout<<" ";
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
