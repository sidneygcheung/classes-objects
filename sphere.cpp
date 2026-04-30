/* *************************************************
*  Name: Sidney Cheung
*  Assignment: Classes and Objects Project
*  Purpose: Implementation for the Sphere class with two Constructors
*            and provides methods to get volume and area of a sphere.  
************************************************* */

#include "sphere.h"

Sphere::Sphere() {
    /* *************************************************
    Default constructor for Sphere. It accepts no parameters.

    @param na : na
    @return na : na
    @exception na : na
    @note The setter created in the circle.cpp file is used in this constructor. 
    * ************************************************* */
    
    setRadius(MIN);
}

Sphere::Sphere(int r) {
    /* *************************************************
    Alternate constructor for Sphere. It accepts parameters.

    @param (int) r : the radius of the Sphere
    @return na : na
    @note The setter created in the circle.cpp file is used in this constructor. 
    * ************************************************* */

    setRadius(r);
}

Sphere::~Sphere() {
    /* *************************************************
    Destructor stub and not needed.

    @param na : na
    @param na : na
    @return na : na
    @exception na : na
    @note na
    * ************************************************* */
}

float Sphere::getVolume() {
    /* *************************************************
    Returns the volume of a sphere given the radius.
    @param na : na
    @return (float) : the volume of the sphere
    @exception na : na
    @note the sphere's volume is not stored as an attribute
    * ************************************************* */
    return PI * 4/3 * (radius * radius * radius);
}

float Sphere::getArea() {
    /* *************************************************
    Returns the area of a sphere given the radius.
    @param na : na
    @return (float) : the area of the sphere
    @exception na : na
    @note the sphere's area is not stored as an attribute
    * ************************************************* */
    return PI * 4 * (radius * radius);
}

