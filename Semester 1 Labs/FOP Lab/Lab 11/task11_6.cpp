#include <iostream>
using namespace std;

int main()
{
    char str[100];
    char vowels[5] = {'a', 'e', 'i', 'o', 'u'};
    int count[5] = {0, 0, 0, 0, 0};
    int consonants = 0;

    cout << "Enter a string : ";
    cin.getline(str, 100);

    for (int i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];
        if (ch >= 'A' && ch <= 'Z')
        {
            ch = ch + 32;
        }

        if (ch >= 'a' && ch <= 'z')
        {
            int isVowel = 0;
            for (int j = 0; j < 5; j++)
            {
                if (ch == vowels[j])
                {
                    count[j]++;
                    isVowel = 1;
                }
            }
            if (isVowel == 0)
            {
                consonants++;
            }
        }
    }

    for (int j = 0; j < 5; j++)
    {
        if (count[j] > 0)
        {
            cout << "Vowel '" << vowels[j] << "' appears " << count[j];
            if (count[j] == 1)
            {
                cout << " time" << endl;
            }
            else
            {
                cout << " times" << endl;
            }
        }
    }
    cout << "There are " << consonants << " consonants in this string." << endl;

    return 0;
}
