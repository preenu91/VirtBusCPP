#include <iostream>
#include "temperatureSensor.h"

TemperatureSensor::TemperatureSensor( uint8_t temp,  uint8_t addr) : temp{ temp }, address{ addr }{};

uint8_t TemperatureSensor::getAddress() const{
	return address;
}

void TemperatureSensor::write(const std::vector<uint8_t>& data)
{
	std::cout << "[TemperatureSensor] Config write (" << data.size() << " bytes)\n";

}

std::vector<uint8_t> TemperatureSensor::read(size_t numBytes) 
{
	std::vector<uint8_t> buffer{};

	for (size_t i = 0; i < numBytes; ++i)
	{
		buffer.push_back(temp);
	}

	return buffer;
}
