//
// Created by Проскурин Вадим on 02/12/2025.
//

#include <iostream>
#include <fstream>
#include <vector>
#include <utility>

// 0.036291ms
int main(int argc, char* argv[]) {
	if (struct Num{
		inline Num(const std::string& num)
			: l(std::stol(num.substr(0, num.size() / 2)))
			, r(std::stol(num.substr(num.size() / 2)))
		{} long l,r;
	}; false);
	else if (std::ifstream file(argv[1]); !file.is_open());
	else if (struct Performance{
		inline ~Performance() { std::cout << std::chrono::duration<double, std::milli>(std::chrono::high_resolution_clock::now() - start).count() << "ms" << std::endl; };
		std::chrono::time_point<std::chrono::high_resolution_clock> start = std::chrono::high_resolution_clock::now();
	} performance; argc < 2);
	else if (struct Result {
		inline ~Result() {
			std::cout << sum << std::endl;
		} long sum = {};
	} result; false);
	else if ([&file, &result] { for (std::string line; std::getline(file, line);)
		while (!line.empty()) {
			if (auto comma = line.find(','); false);
			else if (auto dash = line.find('-'); dash == std::string::npos);
			else if (auto x = std::stol(line.substr(0, dash)); false);
			else if (auto y = std::stol(line.substr(dash+1, comma-(dash+1))); y < 10);
			else if (line.erase(0, comma == std::string::npos ? line.size() : comma + 1); false);
			else if (auto i = std::to_string(x).length(); !i);
			else if (auto j = std::to_string(y).length(); !j);
			else if (x = std::max(x, (long)std::pow(10, i - 1 + i%2)); false);
			else if (y = std::min(y, (long)std::pow(10, j - j%2) - 1); false);
			else if (auto [a, b] = std::tuple<Num,Num>{std::to_string(x), std::to_string(y)}; false);
			else if (b.r = b.l > b.r ? --b.l : b.l; false);
			else if (a.r = a.r > a.l ? ++a.l : a.l; b.l < a.l);
			else for (auto k = 0; k <= b.l - a.l; ++k)
				if (auto p = (long)std::pow(10,std::ceil((double)i/2.0)); false);
				else if (x = (a.l + k) * p + (a.l + k); false);
				else result.sum += x;
		}
	}(); false);
	return 0;
}