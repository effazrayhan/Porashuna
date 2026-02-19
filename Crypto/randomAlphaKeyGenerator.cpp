#include<bits/stdc++.h>
using namespace std;

string generateKey(){
    bool alphabets[26] = {false};
    string key = "";
    // int count = 0;
    while(key.size() < 26){
        int i = rand() % 26;

        if(!alphabets[i]){
            alphabets[i] = true;
            // if(i == 26){
            //     key += ' ';
            //     continue;
            // }
            key += (char)(i + 65);
            // count++;

        }
    }
    return key;
}
int main(){
    string key = generateKey();
    cout << key << endl;
    cout << generateKey() << endl;
    cout << (char)90 << endl;
}