#include<bits/stdc++.h>
using namespace std;
long long power(long long base, long long exp, long long m){
    // Calculates base^exp % m
    long long res = 1;
    base = base % m;
    while(exp > 0){
        if(exp & 1)
            res = (res * 1LL * base) % m;
        base = (base * 1LL * base) % m;
        exp = exp / 2;
    }
    return res;
}
long long modInverse(long long e, long long phi){
    for(long long d = 2; d < phi ; d++){
        if((e*d) % phi == 1)
            return d;
    }
    return -1;
}

void generateKeys(long long &e, long long &d, long long &n){
    long long p = 7919;
    long long q = 1009;

    n = p*q;
    long long phi = (p-1) * (q-1);
    for(e = 2; e < phi; e++){
        if(__gcd(e, phi) == 1) break;
    }
    d = modInverse(e, phi);
}
long long encrypt(long long m, long long e, long long n){
    return power(m , e, n);
}
long long decrypt(long long c, long long d, long long n){
    return power(c , d, n);
}
int main(){
    // long long a = power(5, 3, 3);
    // cout << a << endl;
    long long e, d, n;
    generateKeys(e,d,n);
    cout << "Public Key (e, n): (" << e << ", " << n << ")\n";
    cout << "Private Key (d, n): (" << d << ", " << n << ")\n";

    long long M = 7523948;
    cout << "Original Message: " << M << endl;

    long long C = encrypt(M, e, n);
    cout << "Encrypted Message: " << C << endl;

    long long decrypted = decrypt(C, d, n);
    cout << "Decrypted Message: " << decrypted << endl;

    return 0;
}