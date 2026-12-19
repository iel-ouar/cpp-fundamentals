#pragma once

#include <iostream>
#include <fstream>
#include <cstdlib>

class FileReplacer
{
    private:
        std::string _filename;
        std::string _s1;
        std::string _s2;
        std::string _filecontent;
        std::string _result;
        void _readfile();
        void _replace();
        void _writefile();

    public:
        FileReplacer(std::string filename, std::string s1, std::string s2);
        void process();
};