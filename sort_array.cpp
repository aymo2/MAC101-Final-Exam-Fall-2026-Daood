/*
 * CS101 Final Exam - File 1: sort_array.cpp
 * The Logic Test: Sorting an Array
 *
 * Student Name: ___Daood Ayaz________
 * Date: ____December 17, 2026_________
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
  // An unsorted array of numbers 1-100 for you to sort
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
      28, 90, 55, 17, 79, 4, 64, 2, 53, 60};

  // TODO: Display the array BEFORE sorting
  cout << "Array before sorting:" << endl;

  // I am using this method under to get the size of the array as a variable beacause then it is more re-usable.
  // FOr example now if someone adds another number or the array changes in size the sort will still work.

  int numbers_within_array = sizeof(numbers) / sizeof(numbers[0]);
  
  for (int i = 0; i < numbers_within_array; i++) {
   
    cout << numbers[i] << ", ";

  }

  cout << "\nNow I will sort them into order." << endl;

  // Start at 0 and use < numbers_withiin_array to make sure we get all of the numbers within the array and minus by 1 insuring we dont go over.


  for (int i = 0; i < numbers_within_array - 1 ; i++) {
    
    for (int j = 0; j < numbers_within_array - 1; j++) {

        // Use this if conditional to see if the number x in the arary is bigger then the next one
        // If so it will move it further along the array

        if (numbers[j] > numbers[j + 1]) {

            // Introduce the temp varaiable and set it equal to number[j]

            int temp = numbers[j];

            // Set number j now equal to j+1

            numbers[j] = numbers[j + 1];

            // WE set j+1 equal to temp which was equal to j earlier

            numbers[j + 1] = temp;

        }
    
    }

  }

  cout << "\nArray after sorting:" << endl;
  

  for (int i = 0; i < numbers_within_array; i++) {

    cout << numbers[i] << ", ";

  }

  cout << endl;

  return 0;

}
