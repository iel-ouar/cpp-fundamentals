#include "replace.hpp"

FileReplacer::FileReplacer(std::string filename, std::string s1, std::string s2)
{
    _filename = filename;
    _s1 = s1;
    _s2 = s2;
}

void    FileReplacer::process()
{
    _readfile();
    _replace();
    _writefile();
}

void    FileReplacer::_readfile()
{
    std::ifstream inputfile(_filename.c_str());
    if (!inputfile.is_open())
    {
        std::cerr << "cannot open the file " << std::endl;
        exit (1);
    }
    std::getline(inputfile, _filecontent, '\0');
    if (_filecontent.empty())
    {
        std::cerr << "the file is empty " << std::endl;
        exit (1);
    }
}

void    FileReplacer::_replace()
{
    size_t pos = 0;
    size_t found;

    while ((found = _filecontent.find(_s1, pos)) != std::string::npos)
    {
        _result = _result + _filecontent.substr(pos, found - pos);
        _result = _result + _s2;
        pos = found + _s1.length();
    }
    _result = _result + _filecontent.substr(pos);
}

void    FileReplacer::_writefile()
{
    std::ofstream outfile((_filename + ".replace").c_str());
    if (!outfile.is_open())
    {
        std::cerr << "cannot create a file .replace" << std::endl;
        exit(1);
    }
    outfile << _result;
}
