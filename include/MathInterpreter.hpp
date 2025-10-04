#include<iostream>
#include<cmath>
#include<exception>

using namespace std;

#ifndef MATHINTERPRETER_HPP
#define MATHINTERPRETER_HPP

class MathInterpreter
{
  public:
  static int interpretOperation(const char * expression);


  private:
  static int interpretSymbol(int & a, int & b, char & c);
  #pragma region MATHINTERPRETER_VARIABLES
  
  #pragma endregion MATHINTERPRETER_VARIABLES
};

#endif MATHINTERPRETER_HPP