#include <array>
#include <cassert>
#include <optional>
#include <string_view>

struct Car
{
    std::string_view model;
};

struct Parking
{
    std::array<std::array<std::optional<Car>, 4>, 2> floors;
};

bool park_car(Parking& parking, Car car)
{
    auto* begin = parking.floors[0].data();
    auto* end = parking.floors[0].data()
                + parking.floors[0].size();

    for (auto* floor = begin; floor != end; ++floor)
    {
        if (!floor->has_value())
        {
            *floor = car;
            return true;
        }
    }

    begin = parking.floors[1].data();
    end = parking.floors[1].data()
          + parking.floors[1].size();

    for (auto* floor = begin; floor != end; ++floor)
    {
        if (!floor->has_value())
        {
            *floor = car;
            return true;
        }
    }

    return false;
}

int main()
{
	Parking parking{};

	parking.floors[0][0] = Car{ "BMW" };
	parking.floors[0][1] = Car{ "Audi" };
	parking.floors[0][2] = Car{ "Toyota" };

	bool parked = park_car(parking, Car{ "Supra" });
}
