#include "ScalarValue.hpp"

//Ortodox Canonical Form
// Default Constructor
ScalarValue::ScalarValue() : _value(0), _type(INVALID) {}
// Copy Constructor
ScalarValue::ScalarValue(const ScalarValue& other) : _value(other._value), _type(other._type) {}
// Copy Assignment Operator
ScalarValue& ScalarValue::operator=(const ScalarValue& other)
{
    if (this != &other)
    {
        _value = other._value;
        _type = other._type;
    }
    return *this;
}
// Destructor
ScalarValue::~ScalarValue() {}

// Parameterized Constructor
ScalarValue::ScalarValue(const std::string& input)
{
    _type = detectType(input);
    parse(input);
}

//check if the input string is a char
bool ScalarValue::isChar(const std::string& input)
{
    if (input.length() == 1 && std::isprint(input[0]) && !std::isdigit(input[0]))
        return true;
    return false;
}


//check if the input string is an int
bool ScalarValue::isInt(const std::string& input)
{
    size_t i = 0;
    if (input[i] == '-' || input[i] == '+')
        i++;
    for (; i < input.length(); i++)
    {
        if (!std::isdigit(input[i]))
            return false;
    }
    return true;
}

//check if the input string is a float
bool ScalarValue::isFloat(const std::string& input, size_t& dot)
{
    size_t i = 0;
    if (input[i] == '-' || input[i] == '+')
        i++;
    bool hasDigits = false;
    for (; i < input.length(); i++)
    {
        if (input[i] == '.')
        {
            if (dot != i)
                return false;
        }
        else if (input[i] == 'f' && i == input.length() - 1)
        {
            continue; // 'f' is allowed at the end for float literals
        }
        else if (!std::isdigit(input[i]))
            return false;
        else
            hasDigits = true;
    }
    return hasDigits;
}

//check if the input string is a double
bool ScalarValue::isDouble(const std::string& input, size_t& dot)
{
    size_t i = 0;
    if (input[i] == '-' || input[i] == '+')
        i++;
    bool hasDigits = false;
    for (; i < input.length(); i++)
    {
        if (input[i] == '.')
        {
            if (dot != i)
                return false;
        }
        else if (!std::isdigit(input[i]))
            return false;
        else
            hasDigits = true;
    }
    return hasDigits;
}

// detect the type of the input string
eType ScalarValue::detectType(const std::string& input)
{
    // Check for pseudo-literals
    const std::string pseudoStrings[] = {"nan", "nanf", "+inf", "+inff", "-inf", "-inff"};
    for (size_t i = 0; i < 6; ++i)
    {
        if (input == pseudoStrings[i])
            return PSEUDO;
    }

    // Check other types
    size_t dot = input.find('.');
    size_t charF = input.find('f');

    if (dot == std::string::npos)
    {
        // check for char
        if (isChar(input))
            return CHAR;
        // check for int
        if (isInt(input))
            return INT;
    }
    if (charF != std::string::npos && dot != std::string::npos && charF > dot)
    {
        // check for float
        if (isFloat(input, dot))
            return FLOAT;
    }
    else if (charF == std::string::npos && dot != std::string::npos)
    {
        // check for double
        if (isDouble(input, dot))
            return DOUBLE;
    }
    return INVALID;
}

// parse methods for each type
void ScalarValue::parsePseudo(const std::string& input)
{
    if (input == "nan" || input == "nanf")
        _value = std::numeric_limits<double>::quiet_NaN();
    else if (input == "+inf" || input == "+inff")
        _value = std::numeric_limits<double>::infinity();
    else if (input == "-inf" || input == "-inff")
        _value = -std::numeric_limits<double>::infinity();
}

void ScalarValue::parseChar(const std::string& input)
{
    _value = static_cast<double>(input[0]);
}

void ScalarValue::parseInt(const std::string& input)
{
    errno = 0;
    long val = std::strtol(input.c_str(), NULL, 10);

    if (errno == ERANGE)
        throw std::out_of_range("int overflow !");

    _value = static_cast<double>(val);
}

void ScalarValue::parseFloat(const std::string& input)
{
    errno = 0;

    float val = std::strtof(input.c_str(), NULL);

    if (errno == ERANGE)
        throw std::out_of_range("float overflow !");

    _value = static_cast<double>(val);
}

void ScalarValue::parseDouble(const std::string& input)
{
    errno = 0;

    double val = std::strtod(input.c_str(), NULL);

    if (errno == ERANGE)
        throw std::out_of_range("double overflow !");

    _value = val;
}


// parse the input string and store the value as double
void ScalarValue::parse(const std::string& input)
{
    switch (_type)
    {
        case PSEUDO:
            parsePseudo(input);
            break;
        case CHAR:
            parseChar(input);
            break;
        case INT:
            parseInt(input);
            break;
        case FLOAT:
            parseFloat(input);
            break;
        case DOUBLE:
            parseDouble(input);
            break;
        default:
            throw std::invalid_argument("Invalid input");
    }
}

// print methods for each type
void ScalarValue::printChar()
{
    std::cout << "char: ";

    if (std::isnan(_value) || std::isinf(_value) || _value < 0 || _value > 127)
    {
        std::cout << "impossible\n";
        return;
    }

    char c = static_cast<char>(_value);

    if (!std::isprint(c))
        std::cout << "Non displayable\n";
    else
        std::cout << "'" << c << "'\n";
}

void ScalarValue::printInt()
{
    std::cout << "int: ";

    if (std::isnan(_value) || std::isinf(_value) || _value < MIN_INT || _value > MAX_INT)
    {
        std::cout << "impossible\n";
        return;
    }

    std::cout << static_cast<int>(_value) << "\n";
}

void ScalarValue::printFloat()
{
    std::cout << "float: ";

    if (std::isnan(_value))
        std::cout << "nanf\n";
    else if (std::isinf(_value))
        std::cout << (_value > 0 ? "+inff\n" : "-inff\n");
    else
    {
        if (_value == static_cast<int>(_value) )
            std::cout << static_cast<float>(_value) << ".0f\n";
        else
            std::cout << static_cast<float>(_value) << "f\n";
    }
}

void ScalarValue::printDouble()
{
    std::cout << "double: ";

    if (std::isnan(_value))
        std::cout << "nan\n";
    else if (std::isinf(_value))
        std::cout << (_value > 0 ? "+inf\n" : "-inf\n");
    else
    {
        if (_value == static_cast<int>(_value) )
            std::cout << _value << ".0\n";
        else
            std::cout << _value << "\n";
    }
}

// print the value in all types
void ScalarValue::printAll()
{
    printChar();
    printInt();
    printFloat();
    printDouble();
}