/* *************************************************
*  Name: Sidney Cheung
*  Assignment: Classes and Objects Project
*  Purpose: A class demonstrating inheritance. Sphere
*  inherits from circle.
*  
************************************************* */

#ifndef CLASSES_SPHERE_H
#define CLASSES_SPHERE_H

#include "circle.h"

class Sphere : public Circle {
/* *************************************************
 *   Class: Sphere
 *   Description: Sphere is a class that inherits from Circle using public inheritance.
 *   This class has access to the public and protected members of Circle (is-a relationship).
 *   Sphere can extend or override behavior from Circle.
 *  ************************************************* */
public:
    /**********************
    Constructors
    ***********************/
    Sphere();
    Sphere(int);
    ~Sphere();

    /**********************
    Getters
    ***********************/
    float getVolume();
    float getArea();


};


#endif //CLASSES_SPHERE_H