/* *************************************************
*  Name: Sidney Cheung
*  Assignment: Classes and Objects Project
*  Purpose: Implementation for the Circle class with two Constructors
*            and provides methods to get/set radius and get area.  
************************************************* */

#include "circle.h"

Circle::Circle() {
    /* *************************************************
    Default constructor for Circle. It accepts no parameters.

    @param na : na
    @return na : na
    @exception na : na
    @note The setters created in this file are used in the constructor.  
    * ************************************************* */
    
    setRadius(MIN);
}

Circle::Circle(int r) {
    /* *************************************************
    Alternate constructor for Circle. It accepts parameters.

    @param (int) r : the radius of the Circle
    @return na : na
    @note The setters created in this file are used in the constructor.     
    * ************************************************* */
    
    setRadius(r);
}

Circle::~Circle() {
    /* *************************************************
    Destructor stub and not needed.

    @param na : na
    @param na : na
    @return na : na
    @exception na : na
    @note na
    * ************************************************* */
}

int Circle::getRadius() {
    /* *************************************************
    Returns the radius.
    @param na : na
    @return (int) : the radius of the Circle
    @exception na : na
    @note na
    * ************************************************* */
    return radius;
}


float Circle::getArea() {
    /* *************************************************
    Returns the area.
    @param na : na
    @return (float) : the area of the Circle
    @exception na : na
    @note the circle's area is not stored as an attribute
    * ************************************************* */

    return PI * (radius * radius);
}

void Circle::setRadius(int r) {
    /* *************************************************
    Sets the radius of the Circle. 
    
    @param (int) r : the radius to be set
    @return na : na
    @exception na : na
    @note if radius is invalid, the default MIN is used.
    * ************************************************* */
    if (r > MIN) {
        radius = r;
    } else {
        radius = MIN;
    }
}

