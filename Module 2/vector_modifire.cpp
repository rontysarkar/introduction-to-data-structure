#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {1,2,3,3,5};
    // v.erase(v.begin()+2,v.begin()+4);
    // replace(v.begin(),v.end(),3,10);
    auto it =  find(v.begin(),v.end(),50);
    if(it == v.end()){
        cout << "not Found";
    }else{
        cout << "found";
    }
    // for(int i : v){
    //     cout << i << " ";
    // }
    return 0;
}