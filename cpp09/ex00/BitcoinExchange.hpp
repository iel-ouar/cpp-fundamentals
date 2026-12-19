#pragma once

#include <iostream>
#include <map>
#include <exception>

class BitcoinExchange
{
    private:
        std::map<std::string, double> _database;
        bool isValidDate(const std::string& date);
        double isValidValue(const std::string& value);
        void processLine(const std::string& line);
        double findExchange(const std::string& date);
    public:
    // orthodox canonical form
    BitcoinExchange(); // default constructor
    BitcoinExchange(const BitcoinExchange& other); // copy constructor
    BitcoinExchange& operator=(const BitcoinExchange& other); // copy assignment operator
    ~BitcoinExchange(); // destructor

    // member functions
    void loadDatabase();
    void processInputFile(const std::string& filename);
};