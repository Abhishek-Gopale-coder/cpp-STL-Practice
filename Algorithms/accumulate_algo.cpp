#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v;
    for (int i = 0; i < 5; i++)
    {
        int x;
        cin>>x;
        v.emplace_back(x);
    }
    cout<<"Sum="<<accumulate(v.begin(),v.end(),0);
    return 0;
    
}