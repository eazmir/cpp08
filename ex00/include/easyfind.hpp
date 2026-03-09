#pragma once
#include <iostream>
#include <algorithm>
#include <iterator>
#include <stdexcept>
#include <vector>
template <typename T>

T easyfind(T target ,std::vector<int> vec)
{
    size_t pos = vec.find(target); 
    if (pos == std::string::npos)
        return;
    return (vec.substr(pos));
}