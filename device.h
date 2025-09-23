#ifndef DEVICE_H
#define DEVICE_H

#include <vector>

// Base class for all I2C devices
class I2CSlave
{
public:

	virtual ~I2CSlave() = default;

	virtual uint8_t getAddress() const=0;					// Return the 7-bit I2C address of the device

	virtual void write(const std::vector<uint8_t>& data) = 0; 	// Write data to the device (master -> slave)

	virtual std::vector<uint8_t> read(size_t numBytes) = 0;  // Read data from the device (slave -> master)

};


#endif