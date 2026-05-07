// Домашнее задание №6(задание №2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <algorithm>
#include <vector>
#include <list>
#include <set>
template<typename T>
void print_container(const T& elem) {
    std::cout << elem << " ";
}
int main()
{
    std::set<std::string> test_set = { "one", "two", "three", "four" };
    std::for_each(test_set.begin(), test_set.end(), print_container<std::string>); 
    std::cout << std::endl;

    std::list<std::string> test_list = { "one", "two", "three", "four" };
    std::for_each(test_list.begin(), test_list.end(), print_container<std::string>);
    std::cout << std::endl;

    std::vector<std::string> test_vector = { "one", "two", "three", "four" };
    std::for_each(test_vector.begin(), test_vector.end(), print_container<std::string>);
}


