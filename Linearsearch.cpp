#include <bits/stdc++.h>
using namespace std;


int main(){
    cout<<"enter the size of the array; ";
    int n;cin>>n;
    vector <int> vec(n);
    for(int i=0;i<n;i++){
        cout<<"enter the "<<i+1<<" element";
        cin>>vec[i];
    }
    cout<<"enter the element to search ";
    int target;cin>>target;

    for(int i=0;i<n;i++){
        if(vec[i]==target){
            cout<<"the number "<<target<<" is present at index "<<i<<endl;
            return 0;
        }
    }
    cout<<"the given number is not present";

}
