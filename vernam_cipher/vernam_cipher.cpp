#include <iostream>
#include <string>
#include <random>
using namespace std;
string generate_key(int plaintext_length)
{
    string key;
    static const char charset[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    static mt19937 rng(random_device{}());
    static uniform_int_distribution<> dist(0, sizeof(charset) - 2);
    for (int i = 0; i < plaintext_length; ++i)
    {
        key += charset[dist(rng)];
    }
    return key;
}
string encrypt(const string &plaintext, const string &key)
{
    string ciphertext;
    for (size_t i = 0; i < plaintext.size(); ++i)
    {
        ciphertext += plaintext[i] ^ key[i % key.size()];
    }
    return ciphertext;
}
string decrypt(const string &ciphertext, const string &key)
{
    string decrypted_text;
    for (size_t i = 0; i < ciphertext.size(); ++i)
    {
        decrypted_text += ciphertext[i] ^ key[i % key.size()];
    }
    return decrypted_text;
}
int main()
{
    string plaintext, key;
    cout << "Enter plaintext: ";
    getline(cin, plaintext);
    cout << "Enter key: ";
    getline(cin, key);
    if (key.length() < plaintext.length())
    {
        cerr << "Key length should be equal to or greater than plaintext length." << endl;
        return 1;
    }
    string ciphertext = encrypt(plaintext, key);
    cout << "Ciphertext: " << ciphertext << endl;
    string decrypted_text = decrypt(ciphertext, key);
    cout << "Decrypted Text: " << decrypted_text << endl;
    return 0;
}
