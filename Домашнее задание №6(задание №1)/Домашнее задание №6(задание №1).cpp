#include <iostream>
#include <vector>
#include <algorithm>
#include <set>

int main()
{
    std::vector<int> vec;
    std::set<int> my_set;
    int size;
    std::cout << "Number of vector elements:";
    std::cin >> size;
    std::cout << "We introduce vector elements:\n";

    for (int i = 0; i < size; ++i) {
        int a;
        std::cin >> a;
        vec.push_back(a);
    }

 
    auto it = vec.begin();
   
    while (it != vec.end())
    {
      my_set.insert(*it);
      it++;
    }
    std::cout << "Sorted vector :";
    auto it2 = my_set.begin();

    while (it2 != my_set.end()) 
    {
        std::cout << *it2 << " ";
        it2++; 
    }
}