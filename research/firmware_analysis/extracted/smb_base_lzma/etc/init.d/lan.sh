#!/bin/ash
PATH=/bin:/sbin:/usr/bin:/usr/sbin:/usr/local/bin:/usr/local/sbin
RC_CONF=/var/run/rc.conf
SCRIPT=$0
echo "">/dev/null

# include the enviro's
. $RC_CONF
. /etc/init.d/ifname.sub

LANIF=`ifname_get_lanif`

# routines #################################################

# ping other to refresh arp
refresh_arp ()
{
	local interface; interface=$1
	local myip; myip=$2
	local testip subnet
	
	subnet=`echo $myip|cut -d. -f1-3`
	testip=$subnet.200
	[ "$testip" = "$myip" ] && testip = $subnet.201
	arp -d $testip 2>/dev/null
	
	if [ $interface = "eth0" -o $interface = "eth1" ] ; then
		ping -q -c 1 $testip > /dev/null &
	else
		# br0 may need time to bring up, so ping -c 20 to have arp longer
		ping -q -c 20 $testip > /dev/null &
	fi
	return 0
}

start() {
	# config interface before using its alias
	if [ "$LANIF" = "$dev_bridge_interface:1" ]; then
		ifconfig $dev_bridge_interface up
	fi
	ifconfig $LANIF $lan_ip netmask $lan_netmask broadcast $lan_broadcast up
}

stop () {
	ifconfig $LANIF down
}

resetlink () {
	if [ "$LANIF" = "eth0" -o "$LANIF" = "eth1" ] ; then
		# reset lan interface phy for 1000 jiffies (10 second)
		ioctl $dev_lan_interface 3 62 1000 &
	fi
}

usage () {
        echo "$0 [start|stop|restart|reload|config]"
        exit 1
}

# main ##########################################################

[ -z "$1" ] && usage;

err=0

for action in $*; do
	case $action in
		config)		;;
		start)		start; refresh_arp $LANIF $lan_ip;;
		stop)		stop;;
		resetlink)	resetlink;;
		reload)		;;
		restart)	stop; start;;
		*)		usage;;
	esac
	if [ $? = "0" ] ; then
		echo $SCRIPT $action ok
	else
		echo $SCRIPT $action error
		err=1
	fi
done

exit $err
