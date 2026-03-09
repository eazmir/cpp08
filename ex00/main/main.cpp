#include "../include/easyfind.hpp"

int main(void)
{
    std::vector<int> T;
   
    T.push_back(1);
    T.push_back(2);
    T.push_back(3);
    T.push_back(4);
    T.push_back(5);
    T.push_back(6);
    T.push_back(7);
    T.push_back(8);
    T.push_back(9);
    int t = easyfind<int>(2,T);
    std::cout<<t<<std::endl;
}