#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF

. /etc/init.d/ifname.sub

case $1 in
	wan)		ifname_get_wanif;;
	lan)		ifname_get_lanif;;
	briflist)	ifname_get_briflist;;
	*)		echo "$SCRIPT [wan|lan|briflist]"; exit 1;
esac

exit 0
