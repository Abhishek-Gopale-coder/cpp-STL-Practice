#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> n;
    for (int i = 0; i < 8; i++)
    {
        int x;
        cin>>x;
        n.emplace_back(x);
   }
   cout<<"Enter a nmber: ";
   int a;
   cin>>a;
   int cnt;
   cnt=count(n.begin(),n.end(),a);
   cout<<"Frequency of "<<a<<" is "<<cnt<<endl;
   return  0;

    
}