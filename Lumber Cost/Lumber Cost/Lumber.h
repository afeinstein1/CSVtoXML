#pragma once

#include <string>
#include <vector>
#include <iostream>

class Lumber
{
private:
	std::string partCode;
	std::string stockLength;
	std::string usage;
	std::string costPer;
	std::string price;
	std::string cost;


public:

	Lumber(std::string, std::string, std::string, std::string, std::string, std::string);

	std::string getPartCode();
	std::string getStockLength();
	std::string getUsage();
	std::string getCostPer();
	std::string getPrice();
	std::string getCost();



	static std::vector<Lumber> expand(std::vector<Lumber>);

};

