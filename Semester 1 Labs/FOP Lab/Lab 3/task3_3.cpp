// Task 3.3 - cout with Escape Sequences
// \n = new line, \t = tab, \a = beep

#include <iostream>
using namespace std;

int main()
{
    // line 1
    cout << "MCS\a\n\n\n";

    // line 2 (one tab)
    cout << "\tMCS\a\n\n\n";

    // line 3 (two tabs)
    cout << "\t\tMCS\a\n\n";

    // line 4 (three tabs)
    cout << "\t\t\tMCS\a\n";

    return 0;
}
