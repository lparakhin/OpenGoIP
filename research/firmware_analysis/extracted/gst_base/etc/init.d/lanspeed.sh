#!/bin/sh
SPEED=0x3100

if [ "${ETH0_SPEED}" = "100F" ]
then
	SPEED=0x2100
elif [ "${ETH0_SPEED}" = "100H" ]
then
	SPEED=0x2000
elif [ "${ETH0_SPEED}" = "10F" ]
then
	SPEED=0x100
else
	SPEED=0
fi

ioctl eth0 2 32 0 $SPEED 
