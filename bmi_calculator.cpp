/*
 * CS101 Final Exam - File 2: bmi_calculator.cpp
 * The Tool Test: BMI Calculator
 *
 * Student Name: Joselyn Perez
 * Date: 12/17/2026
 *
 * OBJECTIVE:
 * Create an interactive program that calculates a user's Body Mass Index (BMI).
 *
 * REQUIREMENTS:
 * 1. Ask the user for their weight in kilograms
 * 2. Ask the user for their height in meters
 * 3. Calculate BMI using the formula: BMI = weight / (height × height)
 * 4. Display the calculated BMI to the user
 * 5. BONUS: Tell the user their BMI category (Underweight, Normal, Overweight, Obese)
 *
 * HINTS:
 * - Use 'double' or 'float' for decimal numbers
 * - Use 'cin' to get input from the user
 * - Use 'cout' to display messages and results
 *
 * BMI CATEGORIES (BONUS):
 * - Underweight: BMI < 18.5
 * - Normal weight: BMI 18.5 - 24.9
 * - Overweight: BMI 25 - 29.9
 * - Obese: BMI >= 30
 *
 * GRADING FOCUS:
 * - Can you get input from the user?
 * - Can you perform the calculation correctly?
 * - Can you display the result in a user-friendly way?
 */


#include <iostream>
using namespace std;

int main()
{
    // I am declaring double variables because weight, height, and BMI can have decimal values.
    double weight;
    double height;
    double bmi;

    // I am greeting the user and explaining what the program does.
    cout << "Welcome to the BMI Calculator!" << endl;
    cout << "This program will calculate your Body Mass Index." << endl;
    cout << endl;

    // I am asking for the user's weight in kilograms.
    // I use cout to display the question and cin to store the user's answer.
    cout << "Enter your weight in kilograms: " << endl;
    cin >> weight;

    // I am asking for the user's height in meters.
    // I use cin to get the height and store it in the height variable.
    cout << "Enter your height in meters: " << endl;
    cin >> height;

    // I am calculating BMI by dividing weight by height multiplied by itself.
    // I use * for multiplication because that is the multiplication operator in C++.
    bmi = weight / (height * height);

    // I am displaying the calculated BMI using cout.
    cout << "Your BMI is: " << bmi << endl;

    // I am using if and else if statements to check which BMI category the user belongs to.
    if (bmi < 18.5)
    {
        cout << "Category: Underweight" << endl;
    }
    // If BMI is not below 18.5, I check if it is below 25.
    else if (bmi < 25)
    {
        cout << "Category: Normal weight" << endl;
    }
    // If BMI is not below 25, I check if it is below 30.
    else if (bmi < 30)
    {
        cout << "Category: Overweight" << endl;
    }
    // If none of the previous conditions are true, BMI is 30 or higher.
    else
    {
        cout << "Category: Obese" << endl;
    }

    // I am thanking the user for using the program.
    cout << "\nThank you for using the BMI Calculator!" << endl;

    return 0;
}

