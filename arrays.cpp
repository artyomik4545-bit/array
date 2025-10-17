#include <iostream>

void otr()
{
    int numbers[5]{ 7,5,-1,3,-7 };

    for (int i = 0; i < std::size(numbers); i++)
    {
        if (numbers[i] < 0)
        {
            std::cout << numbers[i] << std::endl;
        }

    }
}


void inv()
{
    int numbers[5]{ 7,5,-1,3,-7 };
    for (int i = 0; i < std::size(numbers); i++)
    {
        numbers[i] = -numbers[i];
        std::cout << numbers[i] << std::endl;
    }
}


void repl1()
{
    int numbers[5]{ 7,5,-1,3,-7 };
    for (int i = 0; i < std::size(numbers); i++)
    {
        numbers[i] = 1;
        std::cout << numbers[i] << std::endl;
    }
}


void repl()
{
    int numbers[5]{ 7,5,-1,3,-7 };
    for (int i = 0; i < std::size(numbers); i++)
    {
        numbers[i] = i;
        std::cout << numbers[i] << std::endl;
    }
}


void bsort()
{
    int numbers[5]{ 7,5,-1,3,-7 };
    int size = std::size(numbers);
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (numbers[j] > numbers[j + 1])
            {
                std::swap(numbers[j], numbers[j + 1]);
            }
        }
    }

    for (int k = 0; k < size; k++)
    {
        std::cout << numbers[k] << std::endl;
    }
}


int main()
{

}
