#include <iostream>
using namespace std;

string encrypt(string text, int shift)
{
    string result = "";

    for (int i = 0; i < text.length(); i++)
    {
        if (isupper(text[i]))
            result += char(int(text[i] + shift - 65) % 26 + 65);

        else
            result += char(int(text[i] + shift - 97) % 26 + 97);
    }

    return result;
}

int main()
{
    string text = "SYEDZAINASIF";
    int shift = 4;
    cout << "Text : " << text;
    cout << "\nShift: " << shift;
    cout << "\nCipher: " << encrypt(text, shift);
    return 0;
}
