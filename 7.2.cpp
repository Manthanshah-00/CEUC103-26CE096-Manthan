
#include <iostream>
#include <string>
#include <cctype>
#include <cstring>
using namespace std;

int main()
{
    string str, extra, keyword, word;
    int characters = 0, words = 0;
    int alphabets = 0, digits = 0, special = 0;
    int i, pos;

    cout << "********************************************\n";
    cout << "          DOCUMENT TEXT ANALYZER\n";
    cout << "********************************************\n";


    cout << "\nEnter Paragraph:\n";
    getline(cin, str);

    int len = str.length();

    for (i = 0; i < len; i++)
    {
        characters++;

        if (isalpha(str[i]))
            alphabets++;
        else if (isdigit(str[i]))
            digits++;
        else if (!isspace(str[i]))
            special++;
    }


    bool inWord = false;

    for (i = 0; i < len; i++)
    {
        if (!isspace(str[i]) && !inWord)
        {
            words++;
            inWord = true;
        }
        else if (isspace(str[i]))
        {
            inWord = false;
        }
    }

    cout << "\n--------------------------------------------\n";
    cout << "Text Analysis\n";
    cout << "--------------------------------------------\n";

    cout << "Characters : " << characters << endl;
    cout << "Words      : " << words << endl;
    cout << "Alphabets  : " << alphabets << endl;
    cout << "Digits     : " << digits << endl;
    cout << "Special Characters : " << special << endl;


    cout << "\n--------------------------------------------\n";
    cout << "String Extraction\n";
    cout << "--------------------------------------------\n";

    string firstWord = "";
    string lastWord = "";

    i = 0;


    while (i < len && isspace(str[i]))
        i++;

    while (i < len && !isspace(str[i]))
    {
        firstWord += str[i];
        i++;
    }


    i = len - 1;

    while (i >= 0 && isspace(str[i]))
        i--;

    while (i >= 0 && !isspace(str[i]))
    {
        lastWord = str[i] + lastWord;
        i--;
    }

    cout << "First Word : " << firstWord << endl;
    cout << "Last Word : " << lastWord << endl;

    if (len > 0)
    {
        cout << "First Character : " << str[0] << endl;
        cout << "Last Character : " << str[len - 1] << endl;
    }


    cout << "\n--------------------------------------------\n";
    cout << "Concatenation\n";
    cout << "--------------------------------------------\n";

    cout << "Enter Additional Sentence:\n";
    getline(cin, extra);

    str += "\n";
    str += extra;

    cout << "\nUpdated Paragraph:\n";
    cout << str << endl;


    cout << "\n--------------------------------------------\n";
    cout << "Pattern Matching\n";
    cout << "--------------------------------------------\n";

    cout << "Enter Search Word : ";
    getline(cin, keyword);

    pos = -1;

    for (i = 0; i <= (int)str.length() - (int)keyword.length(); i++)
    {
        int j;

        for (j = 0; j < (int)keyword.length(); j++)
        {
            if (str[i + j] != keyword[j])
                break;
        }

        if (j == (int)keyword.length())
        {
            pos = i;
            break;
        }
    }

    if (pos != -1)
    {
        cout << "Keyword Found\n";
        cout << "First Occurrence Position : " << pos << endl;
    }
    else
    {
        cout << "Keyword Not Found\n";
    }


    cout << "\n--------------------------------------------\n";
    cout << "String Transformation\n";
    cout << "--------------------------------------------\n";

    cout << "\nUppercase\n";

    string upper = str;

    for (i = 0; i < (int)upper.length(); i++)
        upper[i] = toupper((unsigned char)upper[i]);

    cout << upper << endl;

    cout << "\nLowercase\n";

    string lower = str;

    for (i = 0; i < (int)lower.length(); i++)
        lower[i] = tolower((unsigned char)lower[i]);

    cout << lower << endl;

    cout << "\nReverse\n";

    for (i = (int)str.length() - 1; i >= 0; i--)
        cout << str[i];

    cout << endl;


    cout << "\n--------------------------------------------\n";
    cout << "Palindrome Check\n";
    cout << "--------------------------------------------\n";

    cout << "Enter Word : ";
    getline(cin, word);

    bool palindrome = true;

    for (i = 0; i < (int)word.length() / 2; i++)
    {
        if (word[i] != word[word.length() - 1 - i])
        {
            palindrome = false;
            break;
        }
    }

    if (palindrome)
        cout << "Result : Palindrome\n";
    else
        cout << "Result : Not Palindrome\n";


    cout << "\n--------------------------------------------\n";
    cout << "Standard String Functions\n";
    cout << "--------------------------------------------\n";


    cout << "Length : " << str.length() << endl;


    string copied;
    copied = str;

    cout << "String Copied Successfully\n";


    if (str.compare(copied) == 0)
        cout << "Comparison Result : Equal\n";
    else
        cout << "Comparison Result : Not Equal\n";


    string combined = str;
    combined.append(extra);

    cout << "Concatenation : Successful\n";


    if (str.find(keyword) != string::npos)
        cout << "Substring Search : Found\n";
    else
        cout << "Substring Search : Not Found\n";


    string standardUpper = str;

    for (i = 0; i < (int)standardUpper.length(); i++)
        standardUpper[i] = toupper((unsigned char)standardUpper[i]);

    cout << "toupper() : Successful\n";


    string standardLower = str;

    for (i = 0; i < (int)standardLower.length(); i++)
        standardLower[i] = tolower((unsigned char)standardLower[i]);

    cout << "tolower() : Successful\n";

    cout << "--------------------------------------------\n";

    return 0;
}
