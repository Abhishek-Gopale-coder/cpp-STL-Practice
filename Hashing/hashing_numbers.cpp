#include<iostream>
int arr[10];
using namespace std;
int main(){
    int n;
    cout <<"Enter size of array:";
    cin>>n;
    int a[n];
    cout<<"Enter array elements:";
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }

    //precalculation
    
    for (int i = 0; i < n; i++)
    {
        arr[a[i]]++;
    }
    cout <<"Enter nnumber of checks:";
    int q;
    cin>>q;
    while(q--){
        int n;
        cout<<"Enter number to check:";
        cin>>n;
        cout<<"count="<<arr[n]<<endl;
    }
    return 0;

}