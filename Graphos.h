#include <iostream>
#include <vector>
#include <map>

struct Edge {
	std::string src, dest;
};

class Graphos
{
private:
public:
	void loadGraph(std::string, std::string, std::map<std::string,std::vector<std::string>>&);
};

