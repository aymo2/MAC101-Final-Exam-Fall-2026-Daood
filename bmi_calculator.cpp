/*
 * CS101 Final Exam - File 2: bmi_calculator.cpp
 * The Tool Test: BMI Calculator
 *
 * Student Name: ___Daood Ayaz_______
 * Date: ____December 17, 2026__________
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
#include <iomanip>
using namespace std;

// Here we stablish the global variable as well as put the void so we can make the function since it is not within main

void bmi();
double user_kg;
double height;

int main() {
    
    // Get the users weight which we need for the formula.

    cout << "Please enter your weight in KG!" << endl;

    cin >> ::user_kg;

    // Get the users height which we need for the formula.

    cout << "Now please enter your height in centimeters" << endl;

    cin >> ::height;

    // We display the function bmi to the user. Inside the function we have all of the math done to calculate what the users bmi is.

    bmi();

    cout << "Thank you for using the BMI Calculator!" << endl;

    return 0;

}

// Here is the function where the output in the console is decided based on the inputs of the user

void bmi(){

    double temp = 0;

    // Math for the BMI formula:

   ::height = ::height / 100;

   ::height = ::height * ::height;

   temp = ::user_kg / ::height;

   // Display the BMI with a set percision 2 so that way you dont print a bunch of decimals and its nicely formatted for the user

   cout << fixed << setprecision(2) << "Your Bmi is: " << temp << endl;

   // If, else if, else conditionals to find out the persons bmi

   if (temp < 18.5) {

    cout << "You are classafied as underweight." << endl;

   }

   else if (temp > 18.5 && temp <= 24.9) {

    cout << "You are classafied at a healthy weight." << endl;

   }

   else if (temp > 24.9 && temp <= 29.9) {

   cout << "You are classafied as Overweight." << endl;

   }

   else {

    cout << "You are classafied as Obese." << endl;

   }

}
