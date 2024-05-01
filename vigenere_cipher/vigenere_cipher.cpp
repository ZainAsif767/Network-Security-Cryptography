#include <iostream>
#include <vector>
#include <string>
using namespace std;
vector<vector<char>> getTable()
{
    vector<vector<char>> table;

    for (int i = 0; i < 26; ++i)
    {
        vector<char> row;
        for (int j = 0; j < 26; ++j)
        {
            char asciiValue = (j + i) % 26 + 65;
            row.push_back(asciiValue);
            cout << " " << asciiValue;
        }
        table.push_back(row);
        cout << endl;
    }
    return table;
}

string encrypt(const string &plainText, const string &key)
{
    vector<vector<char>> table = getTable();

    string cipherText;

    for (size_t i = 0; i < plainText.length(); ++i)
    {
        char keyChar = key[i % key.length()];
        char value = plainText[i];

        size_t row = (static_cast<int>(keyChar) - 65) % 26;
        size_t column = (static_cast<int>(value) - 65) % 26;
        cipherText.push_back(table[row][column]);
    }
    return cipherText;
}

string decrypt(const string &cipherText, const string &key)
{
    vector<vector<char>> table = getTable();
    string decipherText;

    for (size_t i = 0; i < cipherText.length(); ++i)
    {
        char keyChar = key[i % key.length()];
        char value = cipherText[i];

        size_t row = (static_cast<int>(keyChar) - 65) % 26;
        size_t column = 0;
        for (size_t j = 0; j < 26; ++j)
        {
            if (table[row][j] == value)
            {
                column = j;
                break;
            }
        }
        decipherText.push_back(table[0][column]);
    }
    return decipherText;
}

int main()
{
    string plainText = "SYEDZAINASIF";
    string keyword = "UBIT";

    cout << "Plain Text: " << plainText << endl;
    cout << "keyword: " << keyword << endl;
    string cipherText = encrypt(plainText, keyword);
    cout << "Encrypted Text: " << cipherText << endl;

    string decryptedText = decrypt(cipherText, keyword);
    cout << "Decrypted Text: " << decryptedText << endl;

    return 0;
}
