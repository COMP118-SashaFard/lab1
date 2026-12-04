// lab1.cpp : 
// Author : Sasha Fard

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cassert>

using namespace std;

// Global constants
const int MAX_SHAPES = 10;

// fx prototypes
void drawHorizontalLine(int length, char ch);
void drawVerticalLine(int height, char ch);
void drawSquare(int size, char ch);
void drawSquareFilled(int size, char ch);
void drawRectangle(int height, int length, char ch);
void drawRectangleFilled(int height, int length, char ch);
// Randomly generates and draws a number of shapes
void drawShapes(int numShapes);

int main()
{
    // random initialization, done only once
    srand(time(NULL));

    int choice = 0, height = 0, length = 0, size = 0;
    char ch = '-';

    do {
        cout << "\n1) Draw a horizontal line" << endl;
        cout << "2) Draw a vertical line" << endl;
        cout << "3) Draw a square" << endl;
        cout << "4) Draw a square Filled" << endl;
        cout << "5) Draw a rectangle" << endl;
        cout << "6) Draw a rectangle Filled" << endl;
        cout << "7) Draw random shapes" << endl;
        cout << "8) Quit" << endl;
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
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Wrong choice, try again." << endl;
        }
    } while (choice != 8);

    return 0;
}

// draws a horizontal line
void drawHorizontalLine(int length, char ch) {
    for (int i = 0; i < length; i++) {
        cout << ch;
    }
    cout << endl;
}
// draws a vertical line
void drawVerticalLine(int height, char ch) {
    for (int i = 0; i < height; i++) {
        cout << ch << endl;
    }
}
// draws a square
void drawSquare(int size, char ch) {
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
// draws a filled square
void drawSquareFilled(int size, char ch) {
    for (int row = 0; row < size; row++) {
        for (int col = 0; col < size; col++) {
            cout << ch;
        }
        cout << endl;
    }
}
// draws a rectangle
void drawRectangle(int height, int length, char ch) {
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
// draws a filled rectangle
void drawRectangleFilled(int height, int length, char ch) {
    for (int row = 0; row < height; row++) {
        for (int col = 0; col < length; col++) {
            cout << ch;
        }
        cout << endl;
    }
}
// randomly generates numShapes shapes and draws each one using the functions above
void drawShapes(int numShapes) {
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