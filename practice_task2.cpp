#include <array>
#include <cassert>
#include <cstddef>

enum class CarState
{
    Clean,
    Dirty
};

struct Car
{
    CarState state;
};

struct CarWash
{
    std::array<Car, 3> cars;
};

int wash_cars(CarWash& wash)
{
    int washed{ 0 };

    for (Car& car : wash.cars)
    {
        if (car.state == CarState::Clean)
        {
            continue;
        }

        car.state = CarState::Clean;
        washed++;
    }

    return washed;
}

int main()
{
	CarWash wash
	{
    	.cars = {{
        	{ CarState::Dirty },
        	{ CarState::Clean },
        	{ CarState::Dirty }
    	}}
	};

	int washed{ wash_cars(wash) };
}
