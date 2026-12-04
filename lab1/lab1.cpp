/** \file lab1.cpp
 * \brief     Shape drawing program for Lab Tutorial 1.
 * \details   Shows a menu that lets the user draw horizontal lines, vertical
 *            lines, squares and rectangles (empty or filled) using a chosen
 *            character. It can also draw random shapes, and fill arrays with
 *            random shapes and then draw all the shapes in those arrays.
 *            The draw functions are in the Shapes library (Shapes.h, Shapes.cpp).
 * \author    Sasha Fard
 * \version   0.1
 * \date      2026-2026
 * \copyright University of Nicosia.
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Shapes.h"

using namespace std;

// Global constants
const int MAX_SHAPES = 10;
const int MAX_ARRAY = 10;

/**
 * <code>main</code> shows the menu, reads the choice of the user and calls
 * the matching draw function. It repeats until the user chooses Quit.
 * @return Returns 0 if the program ends successfully.
 */
int main()
{
    // random initialization, done only once
    srand(time(NULL));

    int choice = 0, height = 0, length = 0, size = 0;
    char ch = '-';
    bool arraysFilled = false;

    // arrays used by initializeArrays and drawArrays
    int shapeTy[MAX_ARRAY];
    int shapeLen[MAX_ARRAY];
    char shapeCh[MAX_ARRAY];

    do {
        cout << "\n1) Draw a horizontal line" << endl;
        cout << "2) Draw a vertical line" << endl;
        cout << "3) Draw a square" << endl;
        cout << "4) Draw a square Filled" << endl;
        cout << "5) Draw a rectangle" << endl;
        cout << "6) Draw a rectangle Filled" << endl;
        cout << "7) Draw random shapes" << endl;
        cout << "8) Fill the shape arrays with random shapes" << endl;
        cout << "9) Draw the shapes in the arrays" << endl;
        cout << "10) Quit" << endl;
        cout << "Enter your Option: ";
        cin >> choice;

        cout << endl;

        // ask for the sizes needed by the chosen shape
        if (choice >= 1 && choice <= 6) {
            if (choice == 1 || choice == 5 || choice == 6) {
                do {
                    cout << "Enter length (greater than 0): ";
                    cin >> length;
                } while (length <= 0);
            }
            if (choice == 2 || choice == 5 || choice == 6) {
                do {
                    cout << "Enter height (greater than 0): ";
                    cin >> height;
                } while (height <= 0);
            }
            if (choice == 3 || choice == 4) {
                do {
                    cout << "Enter size (greater than 0): ";
                    cin >> size;
                } while (size <= 0);
            }
            cout << "Enter character: ";
            cin >> ch;
            cout << endl;
        }

        if (choice == 1) {
            drawHorizontalLine(length, ch);
        }
        else if (choice == 2) {
            drawVerticalLine(height, ch);
        }
        else if (choice == 3) {
            drawSquare(size, ch);
        }
        else if (choice == 4) {
            drawSquareFilled(size, ch);
        }
        else if (choice == 5) {
            drawRectangle(height, length, ch);
        }
        else if (choice == 6) {
            drawRectangleFilled(height, length, ch);
        }
        else if (choice == 7) {
            drawShapes(MAX_SHAPES);
        }
        else if (choice == 8) {
            initializeArrays(shapeTy, shapeLen, shapeCh, MAX_ARRAY);
            arraysFilled = true;
            cout << "The arrays are filled with random shapes." << endl;
        }
        else if (choice == 9) {
            if (arraysFilled) {
                drawArrays(shapeTy, shapeLen, shapeCh, MAX_ARRAY);
            }
            else {
                cout << "Choose option 8 first to fill the arrays." << endl;
            }
        }
        else if (choice == 10) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Wrong choice, try again." << endl;
        }
    } while (choice != 10);

    return 0;
}