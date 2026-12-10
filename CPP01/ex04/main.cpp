#include "sed.hpp"

std::string replaceAll(std::string content, std::string s1, std::string s2)
{
    size_t pos = 0;
    size_t find;
    std::string result;

    while (1)
    {
        find = content.find(s1, pos);
        if(find == std::string::npos)
            break;
        result += content.substr(pos, find - pos);
        result += s2;
        pos = find + s1.length();
    }
    result += content.substr(pos);
    return(result);
}

int main(int argc, char **argv)
{
    if(argc != 4)
    {
        std::cout << "Error number argument" << std::endl;
        return(1);
    }
    std::string verifS1 = argv[2];
    if(verifS1 == "")
    {
        std::cout << "Error string" << std::endl;
        return(1);
    }
    std::ifstream file(argv[1]);
    if(!file)
    {
        std::cout << "Error open file" << std::endl;
        return(1);
    }
    std::string outName = std::string(argv[1]) + ".replace";
    std::ofstream fileOut(outName.c_str());
    if(!fileOut)
    {
        std::cout << "Error open outfile" << std::endl;
        return(1);
    }
    std::string line;
    while (std::getline(file, line))
    {
        fileOut << replaceAll(line, argv[2], argv[3]);
        fileOut << std::endl;
    }
    return(0);
}