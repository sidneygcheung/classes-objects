/* *************************************************
 *   Name: Sidney Cheung
 *   Assignment: Classes and Objects Project
 *   Purpose: Header/Interface for the Circle class for two Constructors
 *            and provides methods to get/set radius and get area.
 ************************************************* */

#ifndef CLASSES_CIRCLE_H
#define CLASSES_CIRCLE_H

#define MIN 0
#define PI 3.141592653589793


class Circle
{
/* *************************************************
 *   Class: Circle
 *   Description: Circle class with two constructors (one with parameters, one without),
 *   getter for radius and area, setter for the radius.
 *   There is also a protected variable of integer radius.
 *  ************************************************* */

public:
    /**********************
    Two Constructors (and Destructor that currently servers as a stub)
    ***********************/
    Circle();
    Circle(int);
    ~Circle();

    /**********************
    Getters
    ***********************/
    int getRadius();
    float getArea();

    /**********************
    Setters
    ***********************/
    void setRadius(int);

protected:
    int radius;
};

#endif // CLASSES_CIRCLE_H