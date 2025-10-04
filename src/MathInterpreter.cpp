#include<MathInterpreter.hpp>
using namespace std;


int MathInterpreter::interpretOperation(const char * expression)
  {
    int result = 0;
    char operand = ' ';
    int buffer = 0;

    for(int i = 0; expression[i] != '\0'; i++)
    {
        char c = expression[i];
        switch(c)
        {
            case '1':
            buffer = buffer * 10 + 1;
            break;
            case '2':
            buffer = buffer * 10 + 2;
            break;
            case '3':
            buffer = buffer * 10 + 3;
            break;
            case '4':
            buffer = buffer * 10 + 4;
            break;
            case '5':
            buffer = buffer * 10 + 5;
            break;
            case '6':
            buffer = buffer * 10 + 6;
            break;
            case '7':
            buffer = buffer * 10 + 7;
            break;
            case '8':
            buffer = buffer * 10 + 8;
            break;
            case '9':
            buffer = buffer * 10 + 9;
            break;
            case '0':
            buffer = buffer * 10;
            break;
            default: //symbols
            if(result == 0)
            {
                result = buffer;
            }
            else {
                result = interpretSymbol(result, buffer, operand);
            }
            operand = c;
            buffer = 0;
            break;
        }

    }

    if(buffer != 0)
    {
        if(result != 0)
        {
            result = interpretSymbol(result, buffer, operand);
        }
        else result = buffer;
    }

    return result;
  }

  int MathInterpreter::interpretSymbol(int & a, int & b, char& c)
  {
    int res = INT_MAX;
    switch(c)
    {
        case '+':
        res = a + b;
        break;
        case '-':
        res = a - b;
        break;
        case 'x':
        res = a * b;
        break;
        case '/':
        res = a / b;
        break;
        default:
            char  message[64] = {0};
            sprintf(message,"Couldn't parse this symbol '%c'\n",c);
            throw message;
            break;
    }
    return res;
  }