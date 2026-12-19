#include "BitcoinExchange.hpp"
#include <fstream>
#include <cstdlib>


// orthodox canonical form
// default constructor
BitcoinExchange::BitcoinExchange()
{}

// copy constructor
BitcoinExchange::BitcoinExchange(const BitcoinExchange& other)
{
    *this = other;
}

// copy assignment operator
BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other)
{
    if (this != &other)
    {
        this->_database = other._database;
    }
    return *this;
}

// destructor
BitcoinExchange::~BitcoinExchange()
{}

///////////////////////////////////////////////////////////////

// member functions
// this function loads the database from the data.csv file and stores it in the _database
void BitcoinExchange::loadDatabase()
{
    std::ifstream file("data.csv");
    if (!file)
        throw std::invalid_argument("Error: database unavailable !");
    
    std::string line;
    std::getline(file, line); // skip first line

    //load the data
    std::string date;
    std::string value;
    while (std::getline(file, line))
    {
        size_t pos = line.find(',');
        date = line.substr(0, pos);
        value = line.substr(pos + 1);
        double rate = std::strtod(value.c_str(), NULL);
        _database[date] = rate;
    }
    file.close();
}

// i need to check format 
bool BitcoinExchange::isValidDate(const std::string& date)
{
    // i check the format YYYY-MM-DD
    if (date.length() != 10 || date[4] != '-' || date[7] != '-')
        return false;

    // check if all date is a number
    for (size_t i = 0; i < date.length(); i++)
    {
        if (i == 4 || i == 7)
            continue;
        if (!std::isdigit(date[i]))
            return false;
    }

    // convert the string to number
    int year = std::atoi(date.substr(0, 4).c_str());
    int month = std::atoi(date.substr(5, 6).c_str());
    int day = std::atoi(date.substr(8).c_str());

    // check if numbers of date is logic or not 
    if (month <= 0 || month > 12)
        return false;
    if (day <= 0 || day > 31)
        return false;
    else
    {
        if ((month == 4 || month == 6 || month == 9 || month == 11) && day == 31)
            return false;
        if (month == 2)
        {
            if (day >= 30)
                return false;
            if (year % 4 && day == 29)
                return false;
        }
    }
    return true;
}


// i need to check the value is *larg than 1000 or *less than 0 , and also check if *the value a number . that mean 3 think 3 messages 
double BitcoinExchange::isValidValue(const std::string& value)
{
    char *end = NULL;
    double amount = std::strtod(value.c_str(), &end);

    if (end == value.c_str() || *end != '\0')
        throw std::invalid_argument("Error: invalid value.");
    if (amount > 1000)
        throw std::invalid_argument("Error: too large a number.");
    if (amount < 0)
       throw std::invalid_argument("Error: not a positive number.");
    return amount;
}

double BitcoinExchange::findExchange(const std::string& date)
{
    std::map<std::string , double>::iterator it = _database.lower_bound(date);
    if (it != _database.end() && it->first == date)
        return (it->second);
    else
    {
        if (it == _database.begin())
            throw std::invalid_argument("Error: No lower date exists.");
        else
            --it;
    }
    return (it->second);
}

void BitcoinExchange::processLine(const std::string& line)
{
    std::string date;
    std::string value;
    size_t pos = line.find('|');
    if (pos == std::string::npos || line.length() < 14)
        throw std::invalid_argument("Error: bad input => " + line);
    date = line.substr(0, pos - 1);
    if (!isValidDate(date))
        throw std::invalid_argument("Error: Not valid date !");
    value = line.substr(pos + 2);
    double amount = isValidValue(value);
    double rate = findExchange(date);
    std::cout << date << " => " << amount << " = " << amount * rate << std::endl;
}


void BitcoinExchange::processInputFile(const std::string& filename)
{
    // first think is open the file and check if we can open it
    std::ifstream file(filename.c_str());
    if (!file)
        throw std::invalid_argument("Error: could not input file !");
    
    // we check the head of input file
    std::string line;
    std::getline(file, line);
    if (line != "date | value")
        throw std::invalid_argument("Error : head of the input file is invalid !");

    //load the data from the input file

    while (std::getline(file,line))
    {
        try
        {
            processLine(line);
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << std::endl;
            continue;
        }
    }
    file.close();
}
