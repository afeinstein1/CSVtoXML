#include "Lumber.h"

using namespace std;

Lumber::Lumber(string partCode, string stockLength, string usage, string costPer, string price, string cost)
{
    this->partCode = partCode;
    int temp = stoi(stockLength);
    this->stockLength = std::to_string(temp);
    this->usage = usage;
    this->costPer = costPer;
    this->price = price;
    this->cost = cost;

    
}
std::string Lumber::getPartCode()
{
    return partCode;
}
std::string Lumber::getStockLength()
{
    return stockLength;
}
std::string Lumber::getUsage()
{
    return usage;
}
std::string Lumber::getCostPer()
{
    return costPer;
}
string Lumber::getCost()
{
    return cost;
}
string Lumber::getPrice()
{
    return price;
}


std::vector<Lumber> Lumber::expand(std::vector<Lumber> oldList)
{
    std::vector<Lumber> newList;

    int part = stoi(oldList.at(0).getPartCode());
    for (int i = 0; i < oldList.size(); i++)
    {
        
        if (i == 0 || part != stoi(oldList.at(i).getPartCode()))
        {
            std::vector<Lumber> temp;
            part = stoi(oldList.at(i).getPartCode());
            for (int j = i; j < oldList.size(); j++)
            {
                if (part == stoi(oldList.at(j).getPartCode()))
                {
                    temp.push_back(oldList.at(j));
                }
            }

            bool found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (1 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            if (found == false)
            {

                for (int j = 0; j < temp.size(); j++)
                {
                    if (16 == stoi(temp.at(j).getStockLength())) 
                    {
                        Lumber temp2(temp.at(j).getPartCode(), "1", temp.at(j).getUsage(), temp.at(j).getCostPer(), temp.at(j).getPrice(), temp.at(j).getCost());
                        newList.push_back(temp2);
                        j = temp.size();
                        found = true;
                    }
                }
                if (found == false)
                {
                    if (1 < stoi(temp.at(temp.size() - 1).getStockLength()))
                    {
                        Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "1", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                        newList.push_back(temp2);
                    }
                }
            }
            
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (2 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            if (found == false)
            {

                for (int j = 0; j < temp.size(); j++)
                {
                    if (16 == stoi(temp.at(j).getStockLength()))
                    {
                        Lumber temp2(temp.at(j).getPartCode(), "2", temp.at(j).getUsage(), temp.at(j).getCostPer(), temp.at(j).getPrice(), temp.at(j).getCost());
                        newList.push_back(temp2);
                        found = true;
                    }
                }
            }
            if (found == false && temp.size() != 0)
            {
                if (2 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "2", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (3 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            if (found == false)
            {

                for (int j = 0; j < temp.size(); j++)
                {
                    if (12 == stoi(temp.at(j).getStockLength()))
                    {
                        Lumber temp2(temp.at(j).getPartCode(), "3", temp.at(j).getUsage(), temp.at(j).getCostPer(), temp.at(j).getPrice(), temp.at(j).getCost());
                        newList.push_back(temp2);
                        found = true;
                    }
                }
            }
            if (found == false && temp.size() != 0)
            {
                if (3 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "3", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (4 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            if (found == false)
            {

                for (int j = 0; j < temp.size(); j++)
                {
                    if (12 == stoi(temp.at(j).getStockLength()))
                    {
                        Lumber temp2(temp.at(j).getPartCode(), "4", temp.at(j).getUsage(), temp.at(j).getCostPer(), temp.at(j).getPrice(), temp.at(j).getCost());
                        newList.push_back(temp2);
                        found = true;
                    }
                }
            }
            if (found == false && temp.size() != 0)
            {
                if (4 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "4", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (5 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            if (found == false)
            {

                for (int j = 0; j < temp.size(); j++)
                {
                    if (10 == stoi(temp.at(j).getStockLength()))
                    {
                        Lumber temp2(temp.at(j).getPartCode(), "5", temp.at(j).getUsage(), temp.at(j).getCostPer(), temp.at(j).getPrice(), temp.at(j).getCost());
                        newList.push_back(temp2);
                        found = true;
                    }
                }
            }
            if (found == false && temp.size() != 0)
            {
                if (5 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "5", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (6 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            if (found == false)
            {

                for (int j = 0; j < temp.size(); j++)
                {
                    if (12 == stoi(temp.at(j).getStockLength()))
                    {
                        Lumber temp2(temp.at(j).getPartCode(), "6", temp.at(j).getUsage(), temp.at(j).getCostPer(), temp.at(j).getPrice(), temp.at(j).getCost());
                        newList.push_back(temp2);
                        found = true;
                    }
                }
            }
            if (found == false && temp.size() != 0)
            {
                if (6 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "6", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (7 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            if (found == false)
            {

                for (int j = 0; j < temp.size(); j++)
                {
                    if (14 == stoi(temp.at(j).getStockLength()))
                    {
                        Lumber temp2(temp.at(j).getPartCode(), "7", temp.at(j).getUsage(), temp.at(j).getCostPer(), temp.at(j).getPrice(), temp.at(j).getCost());
                        newList.push_back(temp2);
                        found = true;
                    }
                }
            }
            if (found == false && temp.size() != 0)
            {
                if (7 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "7", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (8 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            if (found == false)
            {

                for (int j = 0; j < temp.size(); j++)
                {
                    if (16 == stoi(temp.at(j).getStockLength()))
                    {
                        Lumber temp2(temp.at(j).getPartCode(), "8", temp.at(j).getUsage(), temp.at(j).getCostPer(), temp.at(j).getPrice(), temp.at(j).getCost());
                        newList.push_back(temp2);
                        found = true;
                    }
                }
            }
            if (found == false && temp.size() != 0)
            {
                if (8 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "8", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (10 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            
            if (found == false && temp.size() != 0)
            {
                if (10 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "10", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (12 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }
            
            if (found == false && temp.size() != 0)
            {
                if (12 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "12", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (14 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }

            if (found == false && temp.size() != 0)
            {
                if (14 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "14", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (16 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }

            if (found == false && temp.size() != 0)
            {
                if (16 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "16", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (18 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }

            if (found == false && temp.size() != 0)
            {
                if (18 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "18", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
            found = false;

            for (int j = 0; j < temp.size(); j++)
            {
                if (20 == stoi(temp.at(j).getStockLength()))
                {
                    newList.push_back(temp.at(j));
                    j = temp.size();
                    found = true;
                }
            }

            if (found == false && temp.size() != 0)
            {
                if (20 < stoi(temp.at(temp.size() - 1).getStockLength()))
                {
                    Lumber temp2(temp.at(temp.size() - 1).getPartCode(), "20", temp.at(temp.size() - 1).getUsage(), temp.at(temp.size() - 1).getCostPer(), temp.at(temp.size() - 1).getPrice(), temp.at(temp.size() - 1).getCost());
                    newList.push_back(temp2);
                }
            }
        }
        
    }

    return newList;

}