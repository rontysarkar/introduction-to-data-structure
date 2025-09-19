#include<bits/stdc++.h>
using namespace std;
void concatArray(vector<int> a, vector<int> b,int n){
   vector<int> c = b;
   for(int i=0;i<n;i++){
        c.push_back(a[i]);
   }

   for(int i : c){
    cout << i << " ";
   }
}
int main()
{
    int n; cin >> n;
    vector<int> a(n);
    vector<int> b(n);
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    for(int i=0;i<n;i++){
        cin >> b[i];
    }

    concatArray(a,b,n);

    return 0;
}