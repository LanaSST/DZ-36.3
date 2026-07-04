#include <iostream>
#include <vector>
#include <algorithm>
#include "MyFunc.h"


int main()
{
	std::vector<int> vec = {4, 1, 3, 6, 25, 54};
	MyFunc test;
	test = std::for_each(vec.begin(), vec.end(), test);

	std::cout << "[IN]: ";
	for(const auto & it: vec) {
		std::cout << it << " ";
	}
	std::cout << std::endl;

	std::cout << "[OUT]: get_sum() = " << test.get_sum() << std::endl;
    std::cout << "[OUT]: get_count = " << test.get_count() << std::endl;
	
	return 0;
}
