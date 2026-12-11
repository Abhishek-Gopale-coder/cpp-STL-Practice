#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    unordered_set<int> s;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        s.insert(x);

    }
    cout<<"TTotal elements in set are="<<s.size()<<endl;
    for(auto x:s){
        cout << x<<endl;
        

    }
    return 0;
    

}