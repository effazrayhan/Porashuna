#include <iostream>
#include <iomanip>
#include <string>
#include <algorithm>
using namespace std;
unsigned long long feistel_function(unsigned long long right_half, unsigned long long round_key)
{
    return right_half ^ round_key;
}
void feistel_round(unsigned long long &left, unsigned long long &right, unsigned long long round_key)
{
    unsigned long long temp = right;
    right = left ^ feistel_function(right, round_key);
    left = temp;
}

unsigned long long encrypt(unsigned long long plaintext_block, unsigned long long *round_keys, int num_rounds)
{
    unsigned long long left = plaintext_block >> 32;         
    unsigned long long right = plaintext_block & 0xFFFFFFFF;

    for (int i = 0; i < num_rounds; ++i)
    {
        feistel_round(left, right, round_keys[i]);
    }

    return (right << 32) | left;
}

unsigned long long decrypt(unsigned long long ciphertext_block, unsigned long long *round_keys, int num_rounds)
{
    unsigned long long left = ciphertext_block >> 32;
    unsigned long long right = ciphertext_block & 0xFFFFFFFF;

    for (int i = num_rounds - 1; i >= 0; --i)
    {
        feistel_round(left, right, round_keys[i]);
    }

    return (right << 32) | left;
}

int main()
{
    unsigned long long plaintext = 0x12345678abcdef01;
    int num_rounds = 4;
    unsigned long long round_keys[4] = {0x11111111, 0x22222222, 0x33333333, 0x44444444};

    unsigned long long ciphertext = encrypt(plaintext, round_keys, num_rounds);
    unsigned long long decrypted_plaintext = decrypt(ciphertext, round_keys, num_rounds);

    cout << hex << setfill('0');
    cout << "Original Plaintext: 0x" << setw(16) << plaintext << endl;
    cout << "Encrypted Ciphertext: 0x" << setw(16) << ciphertext << endl;
    cout << "Decrypted Plaintext: 0x" << setw(16) << decrypted_plaintext << endl;

    return 0;
}
