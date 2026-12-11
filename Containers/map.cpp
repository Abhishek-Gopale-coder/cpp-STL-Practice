#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<int, string > m;
    for (int  i = 0; i < n; i++)
    {
        int x;
        string n;
        cin>>x>>n;
        m.insert({x,n});

    }
    for (auto i :m)
    {
        cout<<i.first<<" "<<i.second<<endl;

    }
    
    return 0;

}