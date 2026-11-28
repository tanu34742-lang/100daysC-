# include <iostream>
using namespace std;
void print3(int n ){
    for(int i =1;i<n;i++){
        for(int j=1;j<=i;j++){
            cout<<i<<"";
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
// i=row , j=columns tho i print krna h jise number of rows inner loop mein print hon jaye 
