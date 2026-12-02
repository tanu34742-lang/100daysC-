#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void printn(int n){
vector<int> ls;

    for(int i=1;i*i<=n;i++){     // here the time complexity is O(sqrt(n))
        if(n%i==0){
            ls.push_back(i);
            if(n/i!=i){
                ls.push_back(n/i);
            }
        }
        
 
   }
   sort(ls.begin(),ls.end()); // T.C= O(n log n)
for(auto it :ls) // O(n)
cout<<it<<" ";
}

int main()
{
    int n;
    cin>>n;
    printn(n);
    return 0;
}

// total TC = O(sqrt(n))+O(n log n)+ O(n)
