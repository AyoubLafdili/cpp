#include <iostream>

void in_upper_case(char *arg)
{
    int i;

    i = 0;
    while (arg[i])
    {
        if (islower(arg[i]))
            std::cout.put(toupper(arg[i]));
        else
            std::cout.put(toupper(arg[i]));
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
        std::cout << "FEEDBACK NOISE *\n";
        return (0);
    }
    while (av[i])
    {
        in_upper_case(av[i]);
        i++;
    }
    std::cout << std::endl;
    return (0);
}
