#pragma once
#include <iostream>
struct Fraction 
{
    int numerator;   
    int denominator; 
};
Fraction createFraction(int num, int den);
void printFraction(Fraction f);

Fraction createFraction(int num, int den) 
{
    Fraction f;
    f.numerator = num;
    f.denominator = den;
    return f;
}
void printFraction(Fraction f) 
{
    std::cout << f.numerator << "/" << f.denominator << std::endl;
}