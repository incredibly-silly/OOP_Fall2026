#include <iostream>

void countdown(int n);
void countup(int n);

double power(int base, int exp);

int main(void)
{
    countdown(10);

    return 0;
}

void countdown(int n)
{
   
}

void countup(int n)
{
     //Base case
    if(n <= 0)
    {
        std::cout << "Reached the base case\n";
        return;
    }
    std::cout << n << " ";
    countup(n - 1);

    return;
}

double power(int base, int exp)
{
    //Base case
    if (exp == 0)
    {
        return 1;
    }
    int help = power(base, exp - 1)

    return base*help;
}