
#include <iostream>
#include <string>
using namespace std;

string xorEncryptDecrypt(const string &data, char key) {
    string output = data;
    for (size_t i = 0; i < data.size(); i++) {
        output[i] = data[i] ^ key; 
    }
    return output;
}

int main() {
    string message = "SecureTransaction";
    char key = 'K'; 

    string encrypted = xorEncryptDecrypt(message, key);
    string decrypted = xorEncryptDecrypt(encrypted, key);

    cout << "Original: " << message << endl;
    cout << "Encrypted: " << encrypted << endl;
    cout << "Decrypted: " << decrypted << endl;

    return 0;
}


