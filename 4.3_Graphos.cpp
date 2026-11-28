#include <iostream>
#include "Read.h"

int main()
{
    Read archive = Read();
    Node* tree = nullptr;
    std::string id;
    int max_fan_out = archive.Max_Fan_Out(id);
    std::cout << "El que cuenta con mayor cantidad de Fan Outs y muy probablemente el botMaster es: " << id << ", con una cantidad de Fan outs de: " << max_fan_out << "\n";

    std::cout << "Los otros posibles sospechosos son: " << "\n";
    archive.Suspects_To_BotMaster(5, tree);
}

