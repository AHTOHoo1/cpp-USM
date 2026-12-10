#include <iostream>
#include <span>
#include <cassert>
#include <vector>

void product(std::span<int> inputOutput,
             std::span<const int> coefficients)
{
    assert(inputOutput.size() == coefficients.size());

    std::size_t i = 0;

    for (;;)
    {
        if (i >= inputOutput.size())
            break;

        inputOutput[i] *= coefficients[i];

        ++i;
    }
}

void productWhile(std::span<int> inputOutput,
                  std::span<const int> coefficients)
{
    assert(inputOutput.size() == coefficients.size());

    std::size_t i = 0;

    while (i < inputOutput.size())
    {
        inputOutput[i] *= coefficients[i];

        ++i;
    }
}

void productFor(std::span<int> inputOutput,
                std::span<const int> coefficients)
{
    assert(inputOutput.size() == coefficients.size());

    for (std::size_t i = 0; i < inputOutput.size(); ++i)
    {
        inputOutput[i] *= coefficients[i];
    }
}

int main()
{
    std::vector<int> numbers = { 2, 3, 4, 5 };
    std::vector<int> coefficients = { 10, 20, 30, 40 };

    productFor(numbers, coefficients);

    std::cout << "Result: ";

    for (int number : numbers)
    {
        std::cout << number << " ";
    }

    std::cout << '\n';

    return 0;
}
