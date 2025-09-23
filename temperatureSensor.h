#ifndef TEMPERATURESENSOR_H
#define TEMPERATURESENSOR_H

#include "device.h"


class TemperatureSensor :public I2CSlave
{
public:
	TemperatureSensor( uint8_t temp,  uint8_t addr);
	uint8_t getAddress() const override;
	void write(const std::vector<uint8_t>& data) override;
	std::vector<uint8_t> read(size_t numBytes) override;

private:
	uint8_t temp{};
	uint8_t address{};

};

#endif