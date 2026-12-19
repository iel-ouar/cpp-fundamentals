#pragma once

#include <iostream> // for std::cout
#include <limits> // for std::numeric_limits
#include <cmath> // for std::isnan and std::isinf
#include <cstdlib> // for std::strtof and std::strtod
#include <cerrno> // for errno


#define MIN_INT std::numeric_limits<int>::min()
#define MAX_INT std::numeric_limits<int>::max()


enum eType
{
    PSEUDO = 0,
    CHAR = 1,
    INT = 2,
    FLOAT = 3,
    DOUBLE = 4,
    INVALID = -1
};

class ScalarValue
{
    private:
        double _value; 
        eType  _type;

        eType detectType(const std::string& input);
        void  parse(const std::string& input);

        // Type checking methods
        bool  isChar(const std::string& input);
        bool  isInt(const std::string& input);
        bool  isFloat(const std::string& input, size_t& dot);
        bool  isDouble(const std::string& input, size_t& dot);

        // parse methods for each type
            void parsePseudo(const std::string& input);
            void parseChar(const std::string& input);
            void parseInt(const std::string& input);
            void parseFloat(const std::string& input);
            void parseDouble(const std::string& input);

        // print methods for each type
        void printChar();
        void printInt();
        void printFloat();
        void printDouble();

    public:
        //Ortodox Canonical Form
        ScalarValue();                                     // Default Constructor
        ScalarValue(const ScalarValue& other);            // Copy Constructor
        ScalarValue& operator=(const ScalarValue& other);// Copy Assignment Operator
        ~ScalarValue();                                 // Destructor
        
        
        // Parameterized Constructor
        ScalarValue(const std::string& input);

        //print the value in all types
        void printAll();
};