#ifndef I2C_H
#define I2C_H

#include <iostream>
#include <memory>
#include <vector>
#include <unordered_map>
#include "device.h"


// Forward declaration of I2CSlave
class I2CSlave;

// Virtual I2C Bus
class I2CBus
{
public:

	I2CBus(); //Constructor

	~I2CBus(); //Destructor
	
	void attachSlave(std::shared_ptr<I2CSlave> slave);		// Attach a slave to the bus
	void writetoSlave(uint8_t addr, const std::vector<uint8_t>& data); //Master writes data to a slave
	std::vector<uint8_t> readfromSlave(uint8_t addr, size_t numBytes);	// Master reads data from a slave

private:
	// Map of address -> device
	std::unordered_map<uint8_t, std::shared_ptr<I2CSlave>> slaves_;
};


#endif
