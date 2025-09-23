#include "i2c.h"

I2CBus::I2CBus()
{
	std::cout << " [I2C] Bus created\n";
}

I2CBus::~I2CBus()
{
	std::cout << "[I2C] Bus destroyed\n";
}

// Attach a device to the bus
void I2CBus::attachSlave(std::shared_ptr<I2CSlave> slave)
{
	uint8_t addr = slave->getAddress(); //Get the device's I2C address
	slaves_[addr] = slave;			 // Store the device in the bus map
	std::cout << "[I2C] Device attached at address 0x"
		<< std::hex << (int)addr << std::dec << "\n";
}

void I2CBus::writetoSlave(uint8_t addr, const std::vector<uint8_t>& data)
{
	auto it = slaves_.find(addr);
	if (it != slaves_.end())
	{
		std::cout << "[I2C] Write to address 0x"
			<< std::hex << (int)addr << std::dec
			<< ", bytes: " << data.size() << "\n";

		it->second->write(data); // forward to slave
	}
	else
	{
		std::cerr << "[I2C] No device at address 0x"
			<< std::hex << (int)addr << std::dec << "\n";
	}
}

std::vector<uint8_t> I2CBus::readfromSlave(uint8_t addr, size_t numBytes)
{
	// Check if device is attached
	auto it = slaves_.find(addr);
	if (it != slaves_.end())
	{
		auto data = it->second->read(numBytes); // forward to slave
		std::cout << "[I2C] Read " << numBytes
			<< " bytes from 0x" << std::hex << (int)addr << std::dec << "\n";
		return data;
	}
	else
	{
		std::cerr << "[I2C] No device at address 0x" << std::hex << (int)addr << std::dec << "\n";
		return {};
	}
}
