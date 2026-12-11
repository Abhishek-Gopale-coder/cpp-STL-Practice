#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v={10,20,30,40,50};
    cout <<"Before using reverse algo:"<<endl;
    for(auto it:v){
        cout<<it<<" ";

    }
    cout<<endl;
    cout<<"After using reverse algo:"<<endl;
    reverse(v.begin(),v.end());
    for(auto it:v)
    cout<<it<<" ";
    cout<<endl;
    return 0;

}