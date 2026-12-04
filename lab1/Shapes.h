/** \file Shapes.h
 * \brief     Function prototypes of the shape drawing library.
 * \details   Contains the prototypes of all the draw functions. The
 *            implementation of the functions is in Shapes.cpp.
 * \author    Sasha Fard
 * \version   0.1
 * \date      2026-2026
 * \copyright University of Nicosia.
 */

#ifndef SHAPES_H
#define SHAPES_H

void drawHorizontalLine(const int length, const char ch);
void drawVerticalLine(const int height, const char ch);
void drawSquare(const int size, const char ch);
void drawSquareFilled(const int size, const char ch);
void drawRectangle(const int height, const int length, const char ch);
void drawRectangleFilled(const int height, const int length, const char ch);
void drawShapes(const int numShapes);
void initializeArrays(int shapeTy[], int shapeLen[], char shapeCh[], const int arrSize);
void drawArrays(const int shapeTy[], const int shapeLen[], const char shapeCh[], const int arrSize);

#endif