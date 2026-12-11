#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v={10,20,30,40,32,21,33,66};
    cout<<"Max element = "<<*max_element(v.begin(),v.end())<<endl;
    cout<<"Min element = "<<*min_element(v.begin(),v.end())<<endl;
    cout<<"Sum of vector= "<<accumulate(v.begin(),v.end(),0LL)<<endl;
    cout<<"Enter a number to check the frequency: "<<endl;
    int target;
    cin>>target;
    cout <<"Frequency of "<<target<<" is "<<count(v.begin(),v.end(),target)<<endl;
    return 0;


}