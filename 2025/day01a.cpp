//
// Created by Проскурин Вадим on 01/12/2025.
//

#include <iostream>
#include <fstream>
#include <string>
#include <regex>

int main(int argc, char* argv[]) {
	if (auto result = 0; argc < 2);
	else if ([&result](std::ifstream input){
		if (auto x = 50; !input);
		else for (std::string line; std::getline(input, line);) {
			if (std::regex pattern(R"(([LR])(\d+))"); line.empty());
			else if (std::smatch matches; !std::regex_match(line, matches, pattern)) std::cout << "invalid line" << std::endl;
			else if (x += std::stoi(matches[2].str()) * (matches[1].str() == "L" ? -1 : 1) % 100; x == 0 || x == 100 || x == -100) ++result;
			else if (x < 0) x = 100 + x;
			else if (x > 99) x = x - 100;
	}}(std::ifstream(argv[1])); true) std::cout << "result: " << result << std::endl;
	return 0;
}