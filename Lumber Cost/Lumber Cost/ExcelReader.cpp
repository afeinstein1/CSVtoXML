#include "ExcelReader.h"


ExcelReader::ExcelReader()
{

}


std::vector<std::string> ExcelReader::read(std::string fileLocation)
{
	std::vector<std::string> items;

	
	std::ifstream list(fileLocation);

	

	
	std::string line;
	int count = 0;
	bool begin = false;
	std::string holder = "";
	int $count = 0;
	while (list.good())
	{
		
		
		std::getline(list, line,',');

		size_t found = line.find('\n');
		size_t found2 = line.find('X');
		
		if (line[0] == '0' || line[0] == '1' || line[0] == '2' || line[0] == '3' || line[0] == '4' || line[0] == '5' || line[0] == '6' || line[0] == '7'
			|| line[0] == '8' || line[0] == '9')
		{
			begin = true;
		}
		if (line != "" && found == std::string::npos && found2 == std::string::npos && begin == true /* && count > 13*/)
		{

			if ((line.size() == 3 && line[1] == '$'))
			{
				holder = line;
			}
			else
			{
				if (holder != "")
				{
					line = holder + line;
					holder = "";
				}

				if (line[0] == '$' || line[1] == '$')
				{
					$count++;
					if (line[0] == '$')
					{
						line = line.substr(1, line.size()-1);
					}
					else if (line[0] == '\"')
					{
						line = line.substr(1, line.size() - 2);
					}
					if (line[0] == '$')
					{
						line = line.substr(1, line.size() -1);
					}
					

				}
				else
				{
					$count = 0;
				}
				if (line[0] == '\"')
				{
					line = "";
				}
				if ($count == 1 || $count == 3 || $count == 0 && line != "")
				{
					items.push_back(line);
				}
				
					
				
				
			}
			
		}
		count++;
		
	}
	list.close();
	std::vector<std::string> items2;
	$count = 0;
	for (int i = 0; i < items.size(); i++)
	{
		if (true)//i != 0 && i % 7 != 0 && ((i % 7) - 2) != 0 && ((i % 7) - 5) != 0)
		{
			if (items.at(i)[0] == '$')
			{
				$count++;
			}
			else
			{
				$count = 0;
			}

			if ($count > 1)
			{
				$count = 0;
			}
			else
			{
				items2.push_back(items.at(i));
			}
			
		}
	}

	return items2;
}