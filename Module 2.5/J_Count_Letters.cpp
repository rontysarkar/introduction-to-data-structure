#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main()
{
    int freq[26] = {0};
    vector<char> s;
    char ch;
    while(cin >> ch){
        s.push_back(ch);
    }

    for(int i=0;i<s.size();i++){
        freq[(s[i] - 97)]++;
    }

    for(int i =0;i<26;i++){
        if(freq[i] != 0){
            cout << char(i+97) << " : "  << freq[i] << endl;
        }
    }
    
    return 0;
}