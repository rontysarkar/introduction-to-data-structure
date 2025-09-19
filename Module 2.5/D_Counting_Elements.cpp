#include<iostream>
#include<vector>
using namespace std;

int Counting_Elements(vector<int> v,int n)
{
    int count = 0;
    for(int x : v){
        for(int i = 0;i<n;i++){
            if(x+1 == v[i]){
                count++;
                break;
            }
        }
    }

    return count;

}

int main ()
{
    int n; cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }

    cout << Counting_Elements(v,n);


    return 0;
}