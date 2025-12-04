#include <iostream>
#include <fstream>
#include <vector>
#include <iterator>
#include <map>
#include <set>

int main(int argc, char* argv[]) {
	if (struct Data{
		inline ~Data() {
			for (auto& a : areas)
				if (std::cout << "Area: " << std::get<0>(a) << std::endl; false);
				else for (auto& pt : std::get<1>(a))
					std::cout << pt.first << ", " << pt.second << std::endl;
			std::cout << "result " << 0 << " for " << std::chrono::duration<double, std::milli>(std::chrono::high_resolution_clock::now() - start).count() << "ms" << std::endl; };
		std::chrono::time_point<std::chrono::high_resolution_clock> start = std::chrono::high_resolution_clock::now();
		using point = std::pair<int,int>;
		std::vector<point> dirs = {{0,1},{1,0},{0,-1},{-1,0}};
		std::vector<std::tuple<char, std::set<point>>> areas;
		int w = {}, h = {};
		std::set<point> set;
		std::map<point, char> map;
	} data; argc < 2);
	else if (std::ifstream file(argv[1]); !file);
	else if ([&file, &data]{
		for (std::string line; std::getline(file, line); ++data.h)
			for (data.w = {}; data.w < (int)line.size(); ++data.w)
				if (auto pt = std::make_pair(data.h,data.w); false);
				else data.set.insert(pt), data.map[pt] = line[data.w];
	}(); !data.w || !data.h);
	else while(not data.set.empty())
		if (Data::point pt = *data.set.begin(); data.set.erase(pt), false);
		else if (auto c = data.map[pt]; false);
		else if (auto& v = std::get<1>(data.areas.emplace_back(c, std::set<Data::point>{pt})); false);
		else if (auto n = pt; false);
		else do for (auto d : data.dirs)
			if (auto j = std::make_pair(n.first+d.first,n.second+d.second); (d.first>0 || d.second>0) && !data.set.contains(j));
			else if (std::cout << c << " " << j.first << ", " << j.second << std::endl; false);
			else if (auto it = data.map.find(j); it == data.map.end() || it->second != c);
			else if (n = j; data.set.erase(j), v.insert(j), true) break;
		while (n.first != pt.first || n.second != pt.second);

	/*else for (size_t y = {}; y < data.h; ++y)
		for (size_t x = {}; x < data.w; ++x)
			if (auto pt = std::make_pair(x,y); false);
			else for (auto& d : data.dirs)
				if (auto n = std::make_pair(pt.first+d.first,pt.second+d.second); false);*/

	return 0;
}