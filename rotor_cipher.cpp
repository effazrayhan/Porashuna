#include <bits/stdc++.h>
using namespace std;
string alpha[3] = {"abcdef", "ghijklm", "abcdefghijklmnopqrstuvwxyz"};
int i = 0;
string cipher(string &s, unsigned short key, string &cipherText)
{
    // string alpha = "abcdefghijklmnopqrstuvwxyz";
    // random_device random;
    // mt19937 g(random());
    // shuffle(alpha.begin(), alpha.end(), g);
    string output = "";
    for (auto it = s.begin(); it != s.end(); it++)
    {
        int index = *it - 'a';
        output += alpha[i][(index + key) % 26];
        key = (key + 1) % 26;
    }
    // cout << output << endl;
    i++;
    return output;
}

int main()
{
    string s, cipherText = "";
    cout << "Enter a single string in lowercase: ";
    cin >> s;

    transform(s.begin(), s.end(), s.begin(), ::tolower);
    cout << s << endl;
    unsigned short key[3] = {3, 5, 9};
    for(int i = 0 ; i < 3 ; i++){
        cipherText = cipher(s, key[i], cipherText);
        cout << "Cipher Text: " << cipherText << "[Size: " << cipherText.size() << "]" << "Level : " << i+1 << endl;
    }
    

    return 0;
}

