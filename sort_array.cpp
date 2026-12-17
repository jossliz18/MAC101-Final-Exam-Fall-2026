/*
 * CS101 Final Exam - File 1: sort_array.cpp
 * The Logic Test: Sorting an Array
 *
 * Student Name: Joselyn Perez
 * Date: 12/17/2026
 *
 * OBJECTIVE:
 * Write a program that sorts an array of 100 integers in ascending order.
 *
 * REQUIREMENTS:
 * 1. Use the provided array 'numbers' containing integers 1-100 in random order
 * 2. Implement a sorting algorithm (Bubble Sort is recommended for simplicity)
 * 3. Display the array before and after sorting (at least the first 10-20 elements)
 *
 * HINTS:
 * - You'll need a nested loop (a loop inside another loop)
 * - You'll need to swap two elements when they're in the wrong order
 * - To swap: temp = a; a = b; b = temp;
 *
 * GRADING FOCUS:
 * - Do you understand the sorting logic?
 * - Can you use nested loops correctly?
 * - Does your swap mechanism work?
 */


#include <iostream>
using namespace std;

int main()
{
    int numbers[100] = {
        63, 12, 89, 45, 23, 78, 34, 91, 56, 7,
        82, 29, 67, 14, 95, 41, 18, 73, 50, 36,
        98, 5, 61, 27, 84, 48, 10, 75, 32, 69,
        21, 58, 93, 15, 80, 44, 3, 70, 37, 96,
        52, 19, 86, 31, 65, 9, 77, 42, 24, 88,
        54, 1, 71, 39, 94, 25, 81, 47, 13, 68,
        35, 99, 59, 22, 85, 46, 11, 74, 30, 97,
        51, 6, 72, 38, 92, 26, 83, 49, 16, 66,
        33, 100, 57, 20, 87, 43, 8, 76, 40, 62,
        28, 90, 55, 17, 79, 4, 64, 2, 53, 60
    };

    // I am displaying a message before sorting the array.
    cout << "Array before sorting:" << endl;

    // I am using a for loop to display the first 20 elements of the array.
    // I start at 0 because array positions begin at 0.
    // I use i < 20 because I only want to display 20 numbers.
    for (int i = 0; i < 20; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    // I am using Bubble Sort to arrange the numbers in ascending order.
    // The outer loop controls how many times I go through the array.
    for (int i = 0; i < 99; i++)
    {
        // The inner loop compares two neighboring numbers.
        // I subtract i because the largest numbers are already moving to the end.
        for (int j = 0; j < 99 - i; j++)
        {
            // I am checking if the current number is greater than the next number.
            // If it is, I need to switch their positions.
            if (numbers[j] > numbers[j + 1])
            {
                // I use a temporary variable to save the first number.
                // This prevents losing its value when I switch the numbers.
                int temp = numbers[j];

                // I move the next number into the current position.
                numbers[j] = numbers[j + 1];

                // I move the saved number into the next position.
                numbers[j + 1] = temp;
            }
        }
    }

    // I am displaying a message after sorting the array.
    cout << "\nArray after sorting:" << endl;

    // I am using another for loop to display all the 100 elements.
    // The numbers should now be arranged from smallest to largest.
    for (int i = 0; i < 100; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    return 0;
}
