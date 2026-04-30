/*********************
*   Name: Sidney Cheung
*   Assignment: Classes and Objects Project
*   Purpose: Driver file of the program that contains the main function.
*            The program begins running here and orchestrates calls outside 
*            this file if needed. Includes main.h header file for the interface.
**********************/

#include "main.h"

int main() {
    /* **********************************
     * This function is the application driver. It uses
     * and tests the functions from the functions, circle, and sphere cpp files.
     *
     * @param: na
     * @return application exit code: int Returns 0 to indicate successful execution.
     * @exception: na
     * @note: na
     * **********************************/

    Circle myCircle1;
    Circle myCircle2(3);
    displayCircle(&myCircle1);
    displayCircle(&myCircle2);

    Sphere mySphere1;
    Sphere mySphere2(5);
    displaySphere(&mySphere1);
    displaySphere(&mySphere2);
    
    return 0;

}