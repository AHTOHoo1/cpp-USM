#include <array>
#include <cassert>
#include <string_view>

struct Car
{
    std::string_view model;
    int power;
    int price;
};

struct Garage
{
    std::array<Car, 4> cars;
};

bool tune_car(Garage& garage, std::size_t index)
{
    assert(index < garage.cars.size());

    Car& car = garage.cars[index];

    car.power += 10;
    car.price += 10 * 1000;

    return true;
}

int main()
{
	Garage garage
	{
    	.cars = {{
        	{ "BMW", 150, 30000 },
        	{ "Audi", 180, 35000 },
        	{ "Supra", 200, 50000 },
        	{ "Mercedes", 220, 60000 }
    	}}
	};

	tune_car(garage, 2);
}
