#include <iostream>
using namespace std;


int main()
{
    // // Question 1: Variable assignments and Basic Operations.
    int length;
    int width;
    int area;
    double pricePerUnit = 2.50;
    double totalPrice;

    length = 15;
    width = 8;
    area = length * width;
    totalPrice = area * pricePerUnit;

    cout << "The length of the rectangle: " << length << endl;
    cout << "The width of the rectangle: " << width << endl;
    cout << "The area of the rectangle is " << area << endl;
    cout << "The price per unit is $" << pricePerUnit << endl;
    cout << "The total price is $" << totalPrice << endl;


    // // Question 2: Conditional Statements
    int score;
    bool passed = true;

    cout << "Enter your score: ";
    cin >> score;

    if (score >= 90)
    {
        cout << "You got an A" << endl;
    } else if (score >= 80)
    {
        cout << "You got a B" << endl;
    } else if (score >= 70)
    {
        cout << "You got a C" << endl;
    } else if (score >= 60)
    {
        cout << "You got a D" << endl;
    } else if (score <= 59)
    {
        cout << "You got an F" << endl;
    }

    if (score >= 60)
    {
        cout << "You passed the class" << endl;
    } else
    {
        bool passed = false;
        cout << "You failed the class" << endl;
    }

    // // Question 3: Nested Conditionals
    int age;
    int price;
    int dayOfTheWeek;

    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter the day of the week (1 for Monday, 2 for Tuesday, ..., 7 for Sunday): ";
    cin >> dayOfTheWeek;

    if (age >= 65 && dayOfTheWeek <= 5)
    {
        price = 10;
        cout << "The senior movie ticket weekday movie price is $" << price << endl;
    } else if (age >= 65 && dayOfTheWeek > 5)
    {
        price = 12;
        cout << "The senior movie ticket weekend movie price is $" << price << endl;
    } else if (age < 65 && age >= 18 && dayOfTheWeek <= 5)
    {
        price = 13;
        cout << "The adult movie ticket weekday movie price is $" << price << endl;
    } else if (age < 65 && age >= 18 && dayOfTheWeek > 5)
    {
        price = 16;
        cout << "The adult movie ticket weekend movie price is $" << price << endl;
    } else if (age < 18 && age >= 13 && dayOfTheWeek <= 5)
    {
        price = 10;
        cout << "The teen movie ticket weekday movie price is $" << price << endl;
    } else if (age < 18 && age >= 13 && dayOfTheWeek > 5)
    {
        price = 13;
        cout << "The teen movie ticket weekend movie price is $" << price << endl;
    } else if (age < 13 && dayOfTheWeek <= 5)
    {
        price = 8;
        cout << "The child movie ticket weekday movie price is $" << price << endl;
    } else if (age < 13 && dayOfTheWeek > 5)
    {
        price = 10;
        cout << "The child movie ticket weekend movie price is $" << price << endl;
    }

    // Question 4: Switch Statements with Complex Logic

    int menuChoice;
    int priceMenu = 0;
    char size;
    double totalMenuCost = 0;
    string itemName;

    cout << "Enter your menu choice (1 for Pizza, 2 for Burger, 3 for Pasta, 4 for Salad, 5 for Sandwich): ";
    cin >> menuChoice;

    switch (menuChoice)
    {
    case 1:
        itemName = "Pizza";
        priceMenu = 10;
        break;
    case 2:
        itemName = "Burger";
        priceMenu = 8;
        break;
    case 3:
        itemName = "Pasta";
        priceMenu = 12;
        break;
    case 4:
        itemName = "Salad";
        priceMenu = 7;
        break;
    case 5:
        itemName = "Sandwich";
        priceMenu = 6;
        break;
    default:
        cout << "Invalid menu choice" << endl;
        return 0;
    }

    cout << "Enter size (S for small, M for medium, L for large): ";
    cin >> size;

    if (size == 'S' || size == 's') {
        totalMenuCost = priceMenu * 1.0;
    } else if (size == 'M' || size == 'm') {
        totalMenuCost = priceMenu * 1.5;
    } else if (size == 'L' || size == 'l') {
        totalMenuCost = priceMenu * 2.0;
    } else {
        cout << "Invalid size" << endl;
        return 0;
    }

    cout << "Item: " << itemName
         << ", Size: " << size
         << ", Price: $" << totalMenuCost << endl;


    return 0;
}