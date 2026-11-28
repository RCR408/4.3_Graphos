#include "Graphos.h"

void Graphos::loadGraph(std::string n, std::string m, std::map<std::string,std::vector<std::string>>& adjList)
{
	adjList[n].push_back(m);
}