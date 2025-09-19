#include<iostream>
#include<queue>
using namespace std;

int main()
{
    queue<string> qu;
    int q; cin >> q;
    while(q--){

        int n; cin >> n;
        if(n == 0){
            string person; cin >> person;
            qu.push(person);
        }else{
            if(!qu.empty()){
                cout << qu.front() << endl;
                qu.pop();
            }else{
                cout << "Invalid" << endl;
            }
        }
    }

    return 0;
}