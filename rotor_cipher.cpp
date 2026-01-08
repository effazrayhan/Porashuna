#include <bits/stdc++.h>
using namespace std;

void cipher(string &s, unsigned short key, string &cipherText)
{
    string alpha = "abcdefghijklmnopqrstuvwxyz";
    random_device random;
    mt19937 g(random());
    shuffle(alpha.begin(), alpha.end(), g);

    for (auto it = s.begin(); it != s.end(); it++)
    {
        int index = *it - 'a';
        cipherText += alpha[(index + key) % 26];
        key = (key + 1) % 26;
    }
}

int main()
{
    string s, cipherText = "";
    cout << "Enter a single string in lowercase: ";
    cin >> s;

    transform(s.begin(), s.end(), s.begin(), ::tolower);
    cout << s << endl;
    unsigned short key = 3;
    cipher(s, key, cipherText);
    cout << "Cipher Text: " << cipherText << "[Size: " << cipherText.size() << "]" << endl;

    return 0;
}

