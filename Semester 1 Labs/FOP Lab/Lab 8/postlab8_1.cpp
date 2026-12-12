#include <iostream>
using namespace std;

float squareArea(float side)
{
    return side * side;
}

float squarePerimeter(float side)
{
    return 4 * side;
}

float circleArea(float radius)
{
    return 3.14159 * radius * radius;
}

float circlePerimeter(float radius)
{
    return 2 * 3.14159 * radius;
}

float rectangleArea(float length, float width)
{
    return length * width;
}

float rectanglePerimeter(float length, float width)
{
    return 2 * (length + width);
}

int main()
{
    char shape;
    float side, radius, length, width;

    cout << "Enter the first letter of the shape : ";
    cin >> shape;

    if (shape == 's' || shape == 'S')
    {
        cout << "Enter the length of its sides in cms : ";
        cin >> side;
        cout << "Area of this square is " << squareArea(side) << " sq.cms" << endl;
        cout << "Perimeter of this square is " << squarePerimeter(side) << " cms" << endl;
    }
    else if (shape == 'c' || shape == 'C')
    {
        cout << "Enter the radius in cms : ";
        cin >> radius;
        cout << "Area of this circle is " << circleArea(radius) << " sq.cms" << endl;
        cout << "Perimeter of this circle is " << circlePerimeter(radius) << " cms" << endl;
    }
    else if (shape == 'r' || shape == 'R')
    {
        cout << "Enter the length in cms : ";
        cin >> length;
        cout << "Enter the width in cms : ";
        cin >> width;
        cout << "Area of this rectangle is " << rectangleArea(length, width) << " sq.cms" << endl;
        cout << "Perimeter of this rectangle is " << rectanglePerimeter(length, width) << " cms" << endl;
    }
    else
    {
        cout << "Invalid shape." << endl;
    }

    return 0;
}
