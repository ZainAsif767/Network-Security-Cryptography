#include <iostream>
#include <unordered_map>
#include <sstream>
using namespace std;

class MorseCodeConverter
{
private:
    static const unordered_map<char, string> MORSE_CODE_DICT;

public:
    static string textToMorse(const string &text)
    {
        ostringstream morseCodeResult;

        for (char character : text)
        {
            if (toupper(character) == ' ')
            {
                morseCodeResult << ' '; // Adding space between words
            }
            else if (MORSE_CODE_DICT.find(toupper(character)) != MORSE_CODE_DICT.end())
            {
                morseCodeResult << MORSE_CODE_DICT.at(toupper(character)) << ' ';
            }
        }

        return morseCodeResult.str();
    }

    static string morseToText(const string &morseCode)
    {
        ostringstream textResult;

        istringstream iss(morseCode);
        string code;
        while (iss >> code)
        {
            if (code == "")
            {
                textResult << ' '; // Adding space between words
            }
            else
            {
                for (const auto &pair : MORSE_CODE_DICT)
                {
                    if (pair.second == code)
                    {
                        textResult << pair.first;
                    }
                }
            }
        }

        return textResult.str();
    }
};

const unordered_map<char, string> MorseCodeConverter::MORSE_CODE_DICT = {
    {'A', ".-"}, {'B', "-..."}, {'C', "-.-."}, {'D', "-.."}, {'E', "."}, {'F', "..-."}, {'G', "--."}, {'H', "...."}, {'I', ".."}, {'J', ".---"}, {'K', "-.-"}, {'L', ".-.."}, {'M', "--"}, {'N', "-."}, {'O', "---"}, {'P', ".--."}, {'Q', "--.-"}, {'R', ".-."}, {'S', "..."}, {'T', "-"}, {'U', "..-"}, {'V', "...-"}, {'W', ".--"}, {'X', "-..-"}, {'Y', "-.--"}, {'Z', "--.."}, {'0', "-----"}, {'1', ".----"}, {'2', "..---"}, {'3', "...--"}, {'4', "....-"}, {'5', "....."}, {'6', "-...."}, {'7', "--..."}, {'8', "---.."}, {'9', "----."}};

int main()
{
    string plaintext = "AT FROM BACKSIDE";
    string morseCodeResult = MorseCodeConverter::textToMorse(plaintext);

    cout << "Plaintext: " << plaintext << endl;
    cout << "Morse Code: " << morseCodeResult << endl;

    string decryptedResult = MorseCodeConverter::morseToText(morseCodeResult);
    cout << "Decrypted Text: " << decryptedResult << endl;

    return 0;
}