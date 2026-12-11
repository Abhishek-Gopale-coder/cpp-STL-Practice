#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<pair<int,string>> v;
    for (int i = 0; i < 5; i++)
    {
        int x;
        string n;
        cin >>x >>n;
        v.emplace_back(x,n);

    }
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i].first<<endl;
        cout<<v[i].second<<endl;
    }
    return 0;

    
}