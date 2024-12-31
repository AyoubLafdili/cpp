#include <iostream>

inline bool is_lower(char c)
{
    return (c >= 97 && c <= 122);
}

void in_upper_case(std::string arg)
{
    int i;

    i = 0;
    while (arg[i])
    {
        if (is_lower(arg[i]))
            std::cout.put(arg[i] - 32);
        else
            std::cout.put(arg[i]);
        i++;
    }
}

int main(int ac, char *av[])
{
    int i;

    i = 1;
    if (ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE";
        std::cout << "FEEDBACK NOISE *";
        goto done;
    }
    while (av[i])
    {
        in_upper_case(av[i]);
        i++;
    }
    done:
    std::cout << std::endl;
    return (0);
}
