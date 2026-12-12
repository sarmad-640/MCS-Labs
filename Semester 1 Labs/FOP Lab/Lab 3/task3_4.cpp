// Task 3.4 - cout with Escape Sequences
// \" = double quote, \' = single quote, \t = tab, \a = beep

#include <iostream>
using namespace std;

int main()
{
    // displaying the output
    cout << "This is a test." << endl;
    cout << "He asked, \"How are you doing?\"" << endl;
    cout << "\"Education is the most powerful weapon which you can use to \'CHANGE\' the world\"." << endl;
    cout << "\tS\t" << endl;

    // 5 beeps
    cout << "\a\a\a\a\a";

    return 0;
}
