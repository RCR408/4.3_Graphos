#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <map>
#include <sstream>
#include "BST.h"

class Read
{
private:
    std::string name_archive;
    std::vector<std::string> text_Raw;
    std::map<std::string, std::vector<std::string>> map;
    std::map<std::string, int> conteos;
public:
    Read();
    Read(std::string);
    void readFile();
    std::vector<std::string> get_Text();
    std::map<std::string, std::vector<std::string>> get_map();
    int Fan_Out(std::string);
    int Max_Fan_Out(std::string&);
    void Suspects_To_BotMaster(int, Node*&);
};
