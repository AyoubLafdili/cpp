#include "MultiMap.hpp"

MultiMap::MultiMap()
    :   multimap()
{}


MultiMap::MultiMap(const MultiMap& cpy)
    :   multimap(cpy)
{}


MultiMap& MultiMap::operator=(const MultiMap& rhs)
{
    if (this != &rhs)
        multimap::operator=(rhs);
    return (*this);
}

MultiMap::~MultiMap()
{}

int& MultiMap::operator[](const int& key)
{
    multimap::iterator iter = multimap::find(key);
    if (iter != multimap::end())
        iter = multimap::insert(std::make_pair(key, 0));
    return (iter->second);
}