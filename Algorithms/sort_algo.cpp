#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        v.emplace_back(x);

    }
    sort(v.begin(),v.end());
    cout<<"Ascending order"<<endl;
    for (auto x:v)
    {
        cout<<x<<" ";

    }
    cout<<endl;
    sort(v.begin(),v.end(),greater<int>());
    cout<<"Descending order"<<endl;
    for (auto i:v )
    {
        cout<<i<<" ";
    }
    return 0;
    
}