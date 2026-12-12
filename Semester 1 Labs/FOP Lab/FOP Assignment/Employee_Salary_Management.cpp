#include <iostream>
using namespace std;

const int MAX = 10;

// 1. Input salaries of 10 employees
void inputSalaries(int salary[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "Enter salary of employee " << i + 1 << ": ";
        cin >> salary[i];
    }
}

// 2. Display all salaries
void displaySalaries(int salary[], int size)
{
    if (size == 0)
    {
        cout << "No salary records to display." << endl;
        return;
    }

    cout << "\nSalaries:" << endl;
    for (int i = 0; i < size; i++)
    {
        cout << "Index " << i << " : " << salary[i] << endl;
    }
}

// 3. Sort salaries in descending order (Bubble Sort)
void sortDescending(int salary[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (salary[j] < salary[j + 1])
            {
                int temp = salary[j];
                salary[j] = salary[j + 1];
                salary[j + 1] = temp;
            }
        }
    }
    cout << "Salaries sorted in descending order." << endl;
}

// 4. Search for a salary entered by the user
void searchSalary(int salary[], int size)
{
    int key;
    bool found = false;

    cout << "Enter salary to search: ";
    cin >> key;

    for (int i = 0; i < size; i++)
    {
        if (salary[i] == key)
        {
            cout << "Salary " << key << " found at index " << i << endl;
            found = true;
        }
    }

    if (found == false)
    {
        cout << "Salary " << key << " not found." << endl;
    }
}

// 5. Update salary at a particular index
void updateSalary(int salary[], int size)
{
    int index, newSalary;

    cout << "Enter index to update (0 to " << size - 1 << "): ";
    cin >> index;

    if (index < 0 || index >= size)
    {
        cout << "Invalid index!" << endl;
    }
    else
    {
        cout << "Enter new salary: ";
        cin >> newSalary;
        salary[index] = newSalary;
        cout << "Salary updated successfully." << endl;
    }
}

// 6. Delete salary at a specified position
void deleteSalary(int salary[], int &size)
{
    int pos;

    cout << "Enter position to delete (1 to " << size << "): ";
    cin >> pos;

    if (pos < 1 || pos > size)
    {
        cout << "Invalid position!" << endl;
    }
    else
    {
        // shift elements to the left
        for (int i = pos - 1; i < size - 1; i++)
        {
            salary[i] = salary[i + 1];
        }
        size--;
        cout << "Salary record deleted successfully." << endl;
    }
}

// 7. Display highest and lowest salaries
void highestLowest(int salary[], int size)
{
    if (size == 0)
    {
        cout << "No salary records available." << endl;
        return;
    }

    int highest = salary[0];
    int lowest = salary[0];

    for (int i = 1; i < size; i++)
    {
        if (salary[i] > highest)
        {
            highest = salary[i];
        }
        if (salary[i] < lowest)
        {
            lowest = salary[i];
        }
    }

    cout << "Highest salary: " << highest << endl;
    cout << "Lowest salary : " << lowest << endl;
}

int main()
{
    int salary[MAX];
    int size = MAX;
    int choice;

    inputSalaries(salary, size);

    do
    {
        cout << "\n===== Employee Salary Management System =====" << endl;
        cout << "1. Display all salaries" << endl;
        cout << "2. Sort salaries (descending)" << endl;
        cout << "3. Search a salary" << endl;
        cout << "4. Update a salary" << endl;
        cout << "5. Delete a salary" << endl;
        cout << "6. Show highest and lowest salary" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            displaySalaries(salary, size);
            break;
        case 2:
            sortDescending(salary, size);
            displaySalaries(salary, size);
            break;
        case 3:
            searchSalary(salary, size);
            break;
        case 4:
            updateSalary(salary, size);
            break;
        case 5:
            deleteSalary(salary, size);
            break;
        case 6:
            highestLowest(salary, size);
            break;
        case 0:
            cout << "Program ended." << endl;
            break;
        default:
            cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 0);

    return 0;
}
