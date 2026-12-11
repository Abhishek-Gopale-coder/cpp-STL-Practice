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
    int k;
    cout <<"Enter element to search:";
    cin>>k;

    auto it=find(v.begin(),v.end(),k);

    if(it==v.end()){
        cout<<"Element not found ";
    }
    else{
        cout <<"Element found at "<<it-v.begin()<<" index"<<endl;

    }
    return 0;

}