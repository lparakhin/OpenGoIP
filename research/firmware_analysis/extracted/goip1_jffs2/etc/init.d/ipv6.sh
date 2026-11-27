#!/bin/ash
# dhcpv6
mkdir /var/lib
mkdir /var/lib/dhcpv6
mkdir /var/db
mkdir /var/db/dhcpv6

#ipv6 env config
#sleep 10
ifconfig eth0 add 3ffe::202:b3ff:fe0c:4d86
ifconfig eth1 add 3ffe:0:0:100:2:b3ff:fe15:fca7

#6to4 config (192.168.0.1)
ifconfig eth1 add 2002:1101:101::a/48
ifconfig sit0 up
ifconfig sit0 add 2002:1101:101::1/16
                                                                                
#sleep 2
echo 1 > /proc/sys/net/ipv6/conf/all/forwarding
radvd&
#/flash/dhcp6s eth1
