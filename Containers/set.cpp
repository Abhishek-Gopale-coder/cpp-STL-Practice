//set stores data in sorted from where each element is unique
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    set <int> s;
    for (int  i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        s.insert(x);

    }
    cout<<s.size()<<endl;
    ;
    for (auto x=s.begin();x!=s.end();x++)
    {
        cout<<*x<<endl;
    }
    return 0;
    
}