/* *************************************************
*  Name: Sidney Cheung
*  Assignment: Classes and Objects Project
*  Purpose: Class that demonstrates passing by reference 
*           and contains printing functions for a circle and sphere.
************************************************* */

#include "functions.h"

void displayCircle(Circle *myCircle){
    /* *************************************************
    This printing function accepts a circle object and displays radius and area.

    @param myCircle : a Circle object
    @return na : na
    @exception na : na
    @note na
    * ************************************************* */
    std::cout << myCircle->getRadius() << std::endl;
    std::cout << myCircle->getArea() << std::endl;
    std::cout << std::endl;

}

void displaySphere(Sphere *mySphere){
    /* *************************************************
    This printing function accepts a sphere object and displays radius, area, and volume.

    @param mySphere : a Sphere object
    @return na : na
    @exception na : na
    @note na
    * ************************************************* */
    std::cout << mySphere->getRadius() << std::endl;
    std::cout << mySphere->getArea() << std::endl;
    std::cout << mySphere->getVolume() << std::endl;
    std::cout << std::endl;

}