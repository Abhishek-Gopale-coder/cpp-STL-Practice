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
    if(v.empty()){
        cout<<"Vector is empty"<<endl;
        return 0;
    }

    
    cout<<"Maximmum Element:"<<*max_element(v.begin(),v.end())<<endl;
    cout<<"Minimum Element:"<<*min_element(v.begin(),v.end())<<endl;
return 0;
/*min and max algo will return iterator rather than the element*/
    
}