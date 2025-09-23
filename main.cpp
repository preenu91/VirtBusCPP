
#include <iostream>
#include "device.h"
#include "i2c.h"
#include "temperatureSensor.h"

/*
 * Example usage of a virtual I2C bus with a TemperatureSensor device.
 *
 * The I2CBus acts as the master, coordinating communication with slave devices.
 * The TemperatureSensor is implemented as an I2C slave that responds to write()
 * and read() requests, simulating a real sensor on the bus.
 */


int main()
{
	// Create the I2C bus (master controller)
	I2CBus bus;

	// Create a TemperatureSensor (slave) at address 0x48 with initial value 25°C
	std::shared_ptr<I2CSlave> tempSensor = std::make_shared<TemperatureSensor>(25, 0x48);

	// Attach the sensor to the bus so the master can communicate with it
	bus.attachSlave(tempSensor);

	// Write configuration data (in this case, a single byte '42') to the sensor
	// In a real device, this might select a register or set up measurement mode
	bus.writetoSlave(0x48, { 42 });

	// Read 2 bytes of data back from the sensor
	// By default, the TemperatureSensor returns its "temperature" value
	auto data = bus.readfromSlave(0x48, 2);

	// Print the received data to the console
	for (auto b : data)
	{
		std::cout << int(b) << " ";
	}

	std::cout << "\n";


	return 0;
}
