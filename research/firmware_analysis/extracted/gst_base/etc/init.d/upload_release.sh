#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
#####. $RC_CONF

/etc/init.d/voip.sh stop
echo "stop voip.sh" > /var/debug.txt
#killall klogd
#killall syslogd
#killall crond
#killall telnetd
#killall udhcpc
#killall snmpd
#killall upnpd
##dnsmasq

## modules ##
#rmmod fvbutton
#rmmod fvgpio
#rmmod fvspi
#rmmod fvaci

