/** \file lab1.cpp
 * \brief     Shape drawing program for Lab Tutorial 1.
 * \details   Shows a menu that lets the user draw horizontal lines, vertical
 *            lines, squares and rectangles (empty or filled) using a chosen
 *            character. It can also draw random shapes, and fill arrays with
 *            random shapes and then draw all the shapes in those arrays.
 * \author    Sasha Fard
 * \version   0.1
 * \date      2026-2026
 * \copyright University of Nicosia.
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cassert>

using namespace std;

// Global constants
const int MAX_SHAPES = 10;
const int MAX_ARRAY = 10;

// Function prototypes
void drawHorizontalLine(const int length, const char ch);
void drawVerticalLine(const int height, const char ch);
void drawSquare(const int size, const char ch);
void drawSquareFilled(const int size, const char ch);
void drawRectangle(const int height, const int length, const char ch);
void drawRectangleFilled(const int height, const int length, const char ch);
void drawShapes(const int numShapes);
void initializeArrays(int shapeTy[], int shapeLen[], char shapeCh[], const int arrSize);
void drawArrays(const int shapeTy[], const int shapeLen[], const char shapeCh[], const int arrSize);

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

/**
 * <code>drawHorizontalLine</code> draws a horizontal line.
 * @param length The number of characters in the line. Must be greater than 0.
 * @param ch The character used to draw the line.
 */
void drawHorizontalLine(const int length, const char ch) {
    assert(length > 0); // Pre condition

    for (int i = 0; i < length; i++) {
        cout << ch;
    }
    cout << endl;
}

/**
 * <code>drawVerticalLine</code> draws a vertical line.
 * @param height The number of rows in the line. Must be greater than 0.
 * @param ch The character used to draw the line.
 */
void drawVerticalLine(const int height, const char ch) {
    assert(height > 0); // Pre condition

    for (int i = 0; i < height; i++) {
        cout << ch << endl;
    }
}

/**
 * <code>drawSquare</code> draws the outline of a square (empty inside).
 * @param size The length of each side. Must be greater than 0.
 * @param ch The character used to draw the square.
 */
void drawSquare(const int size, const char ch) {
    assert(size > 0); // Pre condition

    for (int row = 0; row < size; row++) {
        for (int col = 0; col < size; col++) {
            if (row == 0 || row == size - 1 || col == 0 || col == size - 1) {
                cout << ch;
            }
            else {
                cout << ' ';
            }
        }
        cout << endl;
    }
}

/**
 * <code>drawSquareFilled</code> draws a square that is filled with the character.
 * @param size The length of each side. Must be greater than 0.
 * @param ch The character used to draw the square.
 */
void drawSquareFilled(const int size, const char ch) {
    assert(size > 0); // Pre condition

    for (int row = 0; row < size; row++) {
        for (int col = 0; col < size; col++) {
            cout << ch;
        }
        cout << endl;
    }
}

/**
 * <code>drawRectangle</code> draws the outline of a rectangle (empty inside).
 * @param height The number of rows. Must be greater than 0.
 * @param length The number of columns. Must be greater than 0.
 * @param ch The character used to draw the rectangle.
 */
void drawRectangle(const int height, const int length, const char ch) {
    assert(height > 0); // Pre condition
    assert(length > 0); // Pre condition

    for (int row = 0; row < height; row++) {
        for (int col = 0; col < length; col++) {
            if (row == 0 || row == height - 1 || col == 0 || col == length - 1) {
                cout << ch;
            }
            else {
                cout << ' ';
            }
        }
        cout << endl;
    }
}

/**
 * <code>drawRectangleFilled</code> draws a rectangle that is filled with the character.
 * @param height The number of rows. Must be greater than 0.
 * @param length The number of columns. Must be greater than 0.
 * @param ch The character used to draw the rectangle.
 */
void drawRectangleFilled(const int height, const int length, const char ch) {
    assert(height > 0); // Pre condition
    assert(length > 0); // Pre condition

    for (int row = 0; row < height; row++) {
        for (int col = 0; col < length; col++) {
            cout << ch;
        }
        cout << endl;
    }
}

/**
 * <code>drawShapes</code> randomly generates a number of shapes and draws each
 * one by calling one of the draw functions. The shape type is 1 - 6, the
 * length is 5 - 20 and the character is from the printable ASCII table (33 - 126).
 * @param numShapes The number of shapes to draw. Must be greater than 0.
 */
void drawShapes(const int numShapes) {
    assert(numShapes > 0); // Pre condition

    for (int i = 0; i < numShapes; i++) {
        int shapeType = 1 + rand() % 6;          // 1 - 6
        int shapeLength = 5 + rand() % 16;       // 5 - 20
        char shapeCharacter = 33 + rand() % 94;  // 33 - 126
        int shapeHeight = 5 + rand() % 16;       // used for rectangles

        cout << endl;
        if (shapeType == 1) {
            drawHorizontalLine(shapeLength, shapeCharacter);
        }
        else if (shapeType == 2) {
            drawVerticalLine(shapeLength, shapeCharacter);
        }
        else if (shapeType == 3) {
            drawSquare(shapeLength, shapeCharacter);
        }
        else if (shapeType == 4) {
            drawSquareFilled(shapeLength, shapeCharacter);
        }
        else if (shapeType == 5) {
            drawRectangle(shapeHeight, shapeLength, shapeCharacter);
        }
        else {
            drawRectangleFilled(shapeHeight, shapeLength, shapeCharacter);
        }
    }
}

/**
 * <code>initializeArrays</code> fills the three arrays with random values.
 * shapeTy gets values 1 - 6 (the shape type), shapeLen gets values 1 - 20
 * (the length of the shape) and shapeCh gets values 33 - 126 (a printable
 * character from the ASCII table).
 * @param shapeTy The array that will hold the shape types.
 * @param shapeLen The array that will hold the shape lengths.
 * @param shapeCh The array that will hold the shape characters.
 * @param arrSize The size of the arrays. Must be greater than 0.
 */
void initializeArrays(int shapeTy[], int shapeLen[], char shapeCh[], const int arrSize) {
    assert(arrSize > 0); // Pre condition

    for (int i = 0; i < arrSize; i++) {
        shapeTy[i] = 1 + rand() % 6;    // 1 - 6
        shapeLen[i] = 1 + rand() % 20;  // 1 - 20
        shapeCh[i] = 33 + rand() % 94;  // 33 - 126

        assert(shapeTy[i] >= 1 && shapeTy[i] <= 6);     // Post condition
        assert(shapeLen[i] >= 1 && shapeLen[i] <= 20);  // Post condition
        assert(shapeCh[i] >= 33 && shapeCh[i] <= 126);  // Post condition
    }
}

/**
 * <code>drawArrays</code> loops through the arrays and draws every shape that
 * is specified in them. For rectangles the height is half of the length plus 1.
 * @param shapeTy The array with the shape types (1 - 6).
 * @param shapeLen The array with the shape lengths.
 * @param shapeCh The array with the shape characters.
 * @param arrSize The size of the arrays. Must be greater than 0.
 */
void drawArrays(const int shapeTy[], const int shapeLen[], const char shapeCh[], const int arrSize) {
    assert(arrSize > 0); // Pre condition

    for (int i = 0; i < arrSize; i++) {
        cout << endl;
        if (shapeTy[i] == 1) {
            drawHorizontalLine(shapeLen[i], shapeCh[i]);
        }
        else if (shapeTy[i] == 2) {
            drawVerticalLine(shapeLen[i], shapeCh[i]);
        }
        else if (shapeTy[i] == 3) {
            drawSquare(shapeLen[i], shapeCh[i]);
        }
        else if (shapeTy[i] == 4) {
            drawSquareFilled(shapeLen[i], shapeCh[i]);
        }
        else if (shapeTy[i] == 5) {
            drawRectangle(shapeLen[i] / 2 + 1, shapeLen[i], shapeCh[i]);
        }
        else {
            drawRectangleFilled(shapeLen[i] / 2 + 1, shapeLen[i], shapeCh[i]);
        }
    }
}