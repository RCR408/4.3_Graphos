#include "Read.h"
#include <iostream>
#include "Graphos.h"

void Read::readFile() {
    std::string salen, llegan;
    std::string line;
    std::ifstream archivo(name_archive, std::ios::in);
    Graphos temp;

    while (getline(archivo, line, '\r')) {
        std::stringstream ss(line);
        ss >> salen >> llegan;
        temp.loadGraph(salen,llegan, map);
    }
}

Read::Read() {
    name_archive = "datos.txt";
    text_Raw = {};
    readFile();
}

Read::Read(std::string name) {
    name_archive = name;
    text_Raw = {};
    readFile();
}

std::vector<std::string> Read::get_Text() {
    return text_Raw;
}

std::map<std::string, std::vector<std::string>> Read::get_map() {
    return map;
}

int Read::Fan_Out(std::string id) {
    return map[id].size();
}

int Read::Max_Fan_Out(std::string& id_max) {
    int size = 0;
    int max = 0;
    for (auto& temp : map) {
        if (temp.second.size() >= max) {
            max = temp.second.size();
            id_max = temp.first;
        }
    }

    return max;
}

void Read::Suspects_To_BotMaster(int limit,Node*& tree) {
    for (auto& temp : map) {
        conteos[temp.first] = temp.second.size();
    }

    for (auto& temp : conteos) {
        BST::insertTree(temp.second, temp.first, tree);
    }
    int i = 0;

    BST::inorder_reverse(tree, limit, i);
}
