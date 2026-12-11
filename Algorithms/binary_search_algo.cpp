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
    cout<<"Enter elements to check:";
    int k,f;
    cin>>k>>f;
    if(binary_search(v.begin(),v.end(),k)){
        cout<<"Element found:"<<k<<endl;
    }
     else{
        cout<<"Element not found:"<<k<<endl;

    }
    if(binary_search(v.begin(),v.end(),f)){
        cout<<"Element found:"<<f<<endl;
    }
    else{
        cout<<"Element not found:"<<f<<endl;

    }
    return 0;


    
}