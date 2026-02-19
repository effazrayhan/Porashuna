#include<bits/stdc++.h>
#include "randomAlphaKeyGenerator.cpp"
using namespace std;

string alpha = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
char forwardRotor(char c, string rotor){
    int idx = alpha.find(c);
    return rotor[idx];
}
char reverseRotor(char c, string rotor){
    int idx = rotor.find(c);
    return alpha[idx];
}
string encrypt(string text, string key){
    for(char &c : text){
        if(isupper(c)){
            c = forwardRotor(c, key);
        }
    }
    return text;
}
string decrypt(string text, string key){
    for(char &c : text){
        if(isupper(c)){
            c = reverseRotor(c, key);
        }
    }
    return text;
}
int main(){
    // cout << alpha.size() << endl;
    // string rotors[]{"EKMFLGDQVZNTOWYHXUSPAIBRCJ", "AJDKSIRUXBLHWTMCQGZNPYFVOE", "BDFHJLCPRTXVZNYEIWGAKMUSQO"};
    int n;
    cout << "Enter iteration limit: ";
    cin >> n;
    string rotors[n];
    for(int i = 0 ; i < n; i++){
        rotors[i] = generateKey();
        // cout << rotors[i] << endl;
    }
    string message = "WELCOMETOTHEHOTELCALIFORNIA";
    // string encrypted = encrypt(message, rotors[0]);
    // cout << encrypted << endl;

    // string decrypted = decrypt(encrypted, rotors[0]);
    // cout << decrypted << endl;
    cout << "-------- Encryption -------" << endl;
    for(int i = 0; i < n; i++){
        message = encrypt(message, rotors[i]);
        cout << "iteration " << i+1 << " : " << message << endl;
    }
    cout << "-------- Decryption -------" << endl;
    for(int i = 0; i < n; i++){
        message = decrypt(message, rotors[n - 1 - i]);
        cout << "iteration " << i+1 << " : " << message << endl;
    }
}