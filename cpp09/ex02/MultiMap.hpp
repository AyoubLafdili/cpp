#ifndef MULTIMAP_HPP
# define MULTIMAP_HPP

# include <map>

class MultiMap : public std::multimap <int, int>
{
    public:
        MultiMap();
        MultiMap(const MultiMap& cpy);
        MultiMap& operator=(const MultiMap& rhs);
        ~MultiMap();
    
    int& operator[](const int& key);
};

#endif