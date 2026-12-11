#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v={10,50,20,40,30};
    for(auto it = v.end()-1 ; it >= v.begin(); it--){
        cout<<*it<<" ";

    }
    return 0;

}