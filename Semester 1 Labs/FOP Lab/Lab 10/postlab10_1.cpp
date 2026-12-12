#include <iostream>
using namespace std;

void showAlphabets(char letter)
{
    if (letter < 'A')
    {
        return;
    }
    cout << letter << " ";
    showAlphabets(letter - 1);
}

int main()
{
    showAlphabets('Z');
    cout << endl;

    return 0;
}
